/*
 * XREFs of DuplicateHandle @ 0x180066B20
 * Callers:
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180066A6C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     AppXPostSuccessExtension @ 0x1800828E0 (AppXPostSuccessExtension.c)
 *     WerpLaunchAeDebug @ 0x18011CED0 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x18011ED60 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall DuplicateHandle(
        HANDLE hSourceProcessHandle,
        HANDLE hSourceHandle,
        HANDLE hTargetProcessHandle,
        LPHANDLE lpTargetHandle,
        DWORD dwDesiredAccess,
        BOOL bInheritHandle,
        DWORD dwOptions)
{
  int v7; // eax

  switch ( (_DWORD)hSourceHandle )
  {
    case 0xFFFFFFF4:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v7 = NtDuplicateObject(
         hSourceProcessHandle,
         hSourceHandle,
         hTargetProcessHandle,
         lpTargetHandle,
         dwDesiredAccess,
         bInheritHandle ? 2 : 0,
         dwOptions);
  if ( v7 >= 0 )
    return 1;
  BaseSetLastNTError(v7);
  return 0;
}
