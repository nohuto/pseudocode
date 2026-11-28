/*
 * XREFs of ReadProcessMemory @ 0x18005D560
 * Callers:
 *     K32GetModuleBaseNameW @ 0x18005CBA0 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x18005CD30 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x18005CEE0 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x18005D164 (Wow64FindNextModuleEntry.c)
 *     EnumProcessModulesInternal @ 0x18006494C (EnumProcessModulesInternal.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800EE9BC (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800EECA0 (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x1800EEDE4 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
