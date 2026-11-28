/*
 * XREFs of DuplicateHandle @ 0x180050150
 * Callers:
 *     ReplaceFileExInternal @ 0x18004E8E0 (ReplaceFileExInternal.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18005009C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     AppXPostSuccessExtension @ 0x18007B1F0 (AppXPostSuccessExtension.c)
 *     WerpLaunchAeDebug @ 0x1800FA9A0 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC830 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
