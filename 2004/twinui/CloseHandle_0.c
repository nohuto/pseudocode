/*
 * XREFs of CloseHandle_0 @ 0x1800B6F45
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803E120C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803E1284 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803E1FD4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1803E25BC (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803E27F0 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803E28D4 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1803E2A78 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x1803E2AE4 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
