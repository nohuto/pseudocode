/*
 * XREFs of CloseHandle_0 @ 0x1800AEC29
 * Callers:
 *     _TestExclusiveModeMutex @ 0x180415B50 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x180415BC4 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180416828 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x180416E0C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x18041701C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180417100 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1804172A4 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x180417310 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
