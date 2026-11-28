/*
 * XREFs of ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803D5090
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803D41C0 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x1803D133C (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1803D4B4C (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803D56E8 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803D5CE8 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_HandleTimerMessage(CProgressDialogUI *this, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v10 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v8 = *((_QWORD *)this + 59);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v10);
      if ( v10 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 32) + 120LL) )
      {
        KillTimer(*((HWND *)this + 35), 1uLL);
        CProgressDialogUI::_DisplayDialog(this);
      }
    }
    return 1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( *((_DWORD *)this + 96) && !*(_DWORD *)(*((_QWORD *)this + 32) + 136LL) )
    {
      CProgressDialogUI::_ProcessUpdate(this, 0LL);
      v6 = *((_QWORD *)this + 59);
      if ( v6 )
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v10);
      v7 = *((_QWORD *)this + 69);
      if ( !v7 )
      {
        *((_QWORD *)this + 69) = v10;
        return 1;
      }
      if ( v10 - v7 < 0x3E8 )
        return 1;
    }
    KillTimer(*((HWND *)this + 35), 2uLL);
    CProgressDialogUI::EndDialog(this);
    return 1;
  }
  if ( v5 == 1 )
  {
    KillTimer(*((HWND *)this + 35), 3uLL);
    CProgressDialogUI::_SetProgressState(this, 1uLL);
  }
  return v2;
}
