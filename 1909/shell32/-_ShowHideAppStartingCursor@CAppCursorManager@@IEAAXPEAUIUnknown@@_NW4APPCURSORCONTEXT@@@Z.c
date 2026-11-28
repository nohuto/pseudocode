/*
 * XREFs of ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x180488F40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCursorManager::_ShowHideAppStartingCursor(unsigned int *a1, IUnknown *a2, char a3)
{
  unsigned int v4; // edx
  __int64 result; // rax
  __int64 v7; // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( a3 )
  {
    result = v4 + 1;
  }
  else
  {
    result = v4;
    if ( !v4 )
      goto LABEL_6;
    result = v4 - 1;
  }
  *a1 = result;
LABEL_6:
  if ( v4 == (_DWORD)result )
    return result;
  if ( a3 )
  {
    if ( (_DWORD)result != 1 )
      return result;
  }
  else if ( (_DWORD)result )
  {
    return result;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) >= 0 )
  {
    v7 = *(_QWORD *)ppvOut;
    if ( a3 )
      (*(void (__fastcall **)(void *, __int64))(v7 + 24))(ppvOut, 1LL);
    else
      (*(void (__fastcall **)(void *, __int64))(v7 + 40))(ppvOut, 1LL);
  }
  return Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
}
