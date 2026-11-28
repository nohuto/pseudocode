/*
 * XREFs of ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x180250EC0
 * Callers:
 *     ?GetTargetWindowRect@GamingOverlayExperienceManager@@UEAAJ_KPEAH111@Z @ 0x180251860 (-GetTargetWindowRect@GamingOverlayExperienceManager@@UEAAJ_KPEAH111@Z.c)
 *     ?RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1802553F0 (-RestoreTargetAfterTakingFocus@GamingOverlayExperienceManager@@UEAAJXZ.c)
 *     ?StartListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UEAAJ_K@Z @ 0x1802561C0 (-StartListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UEAAJ_K@Z.c)
 *     ?StopListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UEAAJ_K@Z @ 0x1802569A0 (-StopListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

HWND __fastcall GamingOverlayExperienceManager::GetParentIfCoreWindow(
        GamingOverlayExperienceManager *this,
        HWND window)
{
  const char *v3; // r9
  HWND Parent; // rax
  const char *v5; // r9
  wchar_t className[128]; // [rsp+20h] [rbp-118h] BYREF
  void *retaddr; // [rsp+138h] [rbp+0h]

  memset_0(className, 0, sizeof(className));
  if ( !GetClassNameW(window, className, 128) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x4E6u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v3);
  if ( !_wcsicmp(L"Windows.UI.Core.CoreWindow", className) )
  {
    Parent = GetParent(window);
    if ( Parent )
      return Parent;
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x4EBu,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v5);
  }
  return window;
}
