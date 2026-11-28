/*
 * XREFs of CloseHandle_0 @ 0x1800582A5
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803AE918 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803AE980 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803AF8A4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1803B01BC (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803B03B0 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803B047C (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1803B060C (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x1803B0674 (_CreateInstanceInProcess.c)
 *     CoCreateCOMTaskServerObject @ 0x1803F930C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
