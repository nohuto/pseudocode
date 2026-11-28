/*
 * XREFs of sub_1800A7EA8 @ 0x1800A7EA8
 * Callers:
 *     sub_180045C5C @ 0x180045C5C (sub_180045C5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 sub_1800A7EA8()
{
  HMODULE ModuleHandleW; // rdi
  HMODULE v1; // rsi
  HMODULE v2; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( dword_1806D89C4 )
    return 1LL;
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId - 1 > 1 )
      goto LABEL_20;
    ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-memory-l1-1-0.dll");
    if ( !ModuleHandleW )
      return 0LL;
    v1 = GetModuleHandleW(L"api-ms-win-core-libraryloader-l1-1-0.dll");
    if ( !v1 )
      return 0LL;
    if ( VersionInformation.dwPlatformId == 2 )
    {
      v2 = GetModuleHandleW(L"ntdll.dll");
      if ( !v2 )
        return 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    SetSystemFileCacheSize = (BOOL (__cdecl *)(SIZE_T, SIZE_T, DWORD))GetProcAddress(
                                                                        ModuleHandleW,
                                                                        "SetSystemFileCacheSize");
    if ( !SetSystemFileCacheSize && GetLastError() != 127 )
      return 0LL;
    if ( !v2 )
    {
      PrivIsDllSynchronizationHeld = (__int64)sub_1800DE1E0;
LABEL_13:
      dword_1806D7538 = VersionInformation.dwPlatformId;
      dword_1806D753C = VersionInformation.dwMajorVersion;
      dword_1806D7540 = VersionInformation.dwMinorVersion;
      _InterlockedExchange(&dword_1806D89C4, 1);
      return 1LL;
    }
    NtSetSystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG))GetProcAddress(
                                                                                             v2,
                                                                                             "NtSetSystemInformation");
    if ( !NtSetSystemInformation )
    {
LABEL_20:
      SetLastError(0x32u);
      return 0LL;
    }
    PrivIsDllSynchronizationHeld = (__int64)GetProcAddress(v1, "PrivIsDllSynchronizationHeld");
    if ( PrivIsDllSynchronizationHeld || GetLastError() == 127 )
      goto LABEL_13;
  }
  return 0LL;
}
