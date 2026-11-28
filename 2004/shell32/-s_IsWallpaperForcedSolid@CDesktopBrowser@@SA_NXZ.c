/*
 * XREFs of ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x18008C9FC
 * Callers:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x18008C894 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804AEF90 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

bool CDesktopBrowser::s_IsWallpaperForcedSolid(void)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
