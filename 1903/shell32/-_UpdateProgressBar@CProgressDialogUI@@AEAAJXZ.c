/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1803A32BC
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803A01B4 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803A1698 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1803A0C80 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     _ProgressSetMarqueeMode @ 0x1803A41AC (_ProgressSetMarqueeMode.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  unsigned int v6; // r14d
  int v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // edx
  int v14; // eax
  bool v15; // bl
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *((_QWORD *)this + 59);
  LODWORD(v4) = -1;
  v19 = 0LL;
  v5 = 1LL;
  v20 = 1LL;
  v6 = -2147467259;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &v20,
           &v19);
    v5 = v20;
    v6 = v7;
    v1 = v19;
    if ( v7 >= 0 )
    {
      if ( v20 < v19 )
        goto LABEL_9;
      if ( v19 && !*((_QWORD *)this + 69) )
      {
        (*(void (__fastcall **)(_QWORD, char *, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 59) + 40LL))(
          *((_QWORD *)this + 59),
          (char *)this + 552,
          v19,
          v20);
        v5 = v20;
        v1 = v19;
      }
      if ( v5 <= v1 )
      {
LABEL_9:
        if ( v1 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 4) != 0 )
          {
            v8 = *((_QWORD *)this + 68);
            if ( !v8 )
            {
              *((_QWORD *)this + 68) = v1;
              v8 = v1;
            }
            v4 = 1000 * (v1 - v5) / v8;
          }
          else
          {
            LODWORD(v4) = 1000 * v5 / v1;
          }
        }
      }
      else
      {
        LODWORD(v4) = 1000;
      }
    }
  }
  v9 = *((_QWORD *)this + 32);
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 168);
  if ( (v11 & 2) != 0
    || (*(_BYTE *)(v9 + 112) & 0x20) != 0
    || (v11 & 0x10) != 0
    || *(_DWORD *)(v9 + 136)
    || !v1
    || v5 > v1 )
  {
    v10 = 1;
  }
  if ( *((_DWORD *)this + 97) != v10 )
  {
    v12 = *((_QWORD *)this + 36);
    *((_DWORD *)this + 97) = v10;
    ProgressSetMarqueeMode(v12, v10);
    SendMessageW(*((HWND *)this + 36), 0x401u, 0LL, 65536000LL);
    if ( v10 )
    {
      if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 80LL))(
          *((_QWORD *)this + 34),
          *((_QWORD *)this + 35),
          1LL);
    }
    else if ( (int)v4 > -1 )
    {
      SendMessageW(*((HWND *)this + 36), 0x402u, (int)v4, 0LL);
    }
  }
  if ( !*((_DWORD *)this + 97) )
  {
    SendMessageW(*((HWND *)this + 36), 0x402u, (int)v4, 0LL);
    if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 34) + 72LL))(
        *((_QWORD *)this + 34),
        *((_QWORD *)this + 35),
        v20,
        v19);
  }
  v13 = *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 0x10;
  v14 = v13 != 0;
  if ( *((_DWORD *)this + 98) != v14 )
  {
    *((_DWORD *)this + 98) = v14;
    v15 = v13 != 0;
    v16 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetVisible(Descendent, v15);
  }
  return v6;
}
