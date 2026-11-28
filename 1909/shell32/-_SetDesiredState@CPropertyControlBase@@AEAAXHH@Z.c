/*
 * XREFs of ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1803E3DB0
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x180016CA0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1803E23C0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E36A0 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x1803E373C (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x1803E37D4 (-_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803E3838 (-_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x1803E38C0 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x1803E3AF8 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4130 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18005181C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x1803E2B54 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803E301C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

void __fastcall CPropertyControlBase::_SetDesiredState(CPropertyControlBase *this, unsigned int a2, int a3)
{
  int v3; // eax
  unsigned int v5; // ecx
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // esi
  unsigned __int8 v9; // di
  HWND v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  HWND v13; // rax
  const WCHAR *v14; // rdx
  int v15; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 36);
  v5 = a2 & 0xFFFFFFFB;
  if ( (v3 & 2) == 0 )
    v5 = a2;
  v6 = *((_DWORD *)this + 50) & ~a3 | a3 & v5;
  *((_DWORD *)this + 50) = v6;
  v15 = v6;
  v7 = *((_QWORD *)this + 10);
  if ( v7 && *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v7 + 64LL))(v7, *((unsigned int *)this + 51), &v15);
  v8 = *((_DWORD *)this + 51);
  v9 = v15 ^ v8;
  if ( v15 != v8 )
  {
    v10 = (HWND)*((_QWORD *)this + 14);
    *((_DWORD *)this + 51) = v15;
    if ( v10 )
      InvalidateRect(v10, 0LL, 1);
    v11 = *((_QWORD *)this + 10);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
  }
  if ( ((*((_DWORD *)this + 52) & v8) != 0) != ((v15 & *((_DWORD *)this + 52)) != 0) )
  {
    v12 = *(_QWORD *)this;
    if ( (v15 & *((_DWORD *)this + 52)) != 0 )
    {
      (*(void (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, _BYTE *))(v12 + 176))(
        this,
        *((_QWORD *)this + 14),
        0LL,
        v16);
      v13 = (HWND)(*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, _BYTE *))(*(_QWORD *)this + 48LL))(
                    this,
                    *((_QWORD *)this + 14),
                    v16);
      *((_QWORD *)this + 15) = v13;
      if ( v13 )
      {
        CPropertyControlBase::SetAccName(this, v13);
        v14 = (const WCHAR *)*((_QWORD *)this + 22);
        if ( v14 )
          SetWindowTheme(*((HWND *)this + 14), v14, *((LPCWSTR *)this + 23));
        if ( *((HWND *)this + 14) == GetFocus() )
          SetFocus(*((HWND *)this + 15));
      }
    }
    else
    {
      (*(void (__fastcall **)(CPropertyControlBase *))(v12 + 56))(this);
      *((_QWORD *)this + 15) = 0LL;
    }
  }
  if ( ((unsigned __int8)v15 & v9 & 8) != 0 )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 7) + 24LL))((char *)this + 56, 1LL);
  if ( (v9 & 2) != 0 )
  {
    if ( (v15 & 2) != 0 )
      CPropertyControlBase::_EnableTooltip(this);
    else
      SafeDestroyWindow((HWND *)this + 16);
  }
}
