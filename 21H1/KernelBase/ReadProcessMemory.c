/*
 * XREFs of ReadProcessMemory @ 0x180061490
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180060A50 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180060BE0 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x180060DA0 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x18006102C (Wow64FindNextModuleEntry.c)
 *     EnumProcessModulesInternal @ 0x180062DF0 (EnumProcessModulesInternal.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180086A48 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x180086B4C (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800F9C78 (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
