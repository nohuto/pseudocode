/*
 * XREFs of ReadProcessMemory @ 0x1800543D0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180053990 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180053B20 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x180053CE0 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x180053F6C (Wow64FindNextModuleEntry.c)
 *     EnumProcessModulesInternal @ 0x180060FC0 (EnumProcessModulesInternal.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18008E018 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x18008E11C (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x18011C20C (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadProcessMemory(
        HANDLE hProcess,
        LPCVOID lpBaseAddress,
        LPVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesRead)
{
  int VirtualMemory; // eax
  ULONG_PTR NumberOfBytesRead[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtReadVirtualMemory(hProcess, (PVOID)lpBaseAddress, lpBuffer, nSize, NumberOfBytesRead);
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = NumberOfBytesRead[0];
  if ( VirtualMemory >= 0 )
    return 1;
  BaseSetLastNTError(VirtualMemory);
  return 0;
}
