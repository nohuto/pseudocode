/*
 * XREFs of CloseHandle_0 @ 0x1800B0AC9
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18041AD40 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18041ADB4 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18041BA18 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18041BFFC (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x18041C20C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x18041C2F0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x18041C494 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x18041C500 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
