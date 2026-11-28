/*
 * XREFs of CloseHandle_0 @ 0x1800EEF79
 * Callers:
 *     _TestExclusiveModeMutex @ 0x180474068 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1804740D0 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180475214 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18047544C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x180475640 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180475714 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1804758A4 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x18047590C (_CreateInstanceInProcess.c)
 *     CoCreateCOMTaskServerObject @ 0x1804BAC14 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
