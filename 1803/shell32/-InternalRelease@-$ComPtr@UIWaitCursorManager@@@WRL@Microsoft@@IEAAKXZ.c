/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18009A290
 * Callers:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18009A1A8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804146F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x180417BA8 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(CWaitCursorManager **a1)
{
  __int64 result; // rax
  CWaitCursorManager *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CWaitCursorManager::Release )
      return CWaitCursorManager::Release(v3);
    else
      return v4();
  }
  return result;
}
