/*
 * XREFs of AuxUlibInitialize @ 0x18009B584
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18005CE2C (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

BOOL __stdcall AuxUlibInitialize()
{
  HMODULE ModuleHandleW; // rdi
  HMODULE v1; // rsi
  HMODULE v2; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( dword_1806D89C0 )
    return 1;
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId - 1 > 1 )
      goto LABEL_20;
    ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-memory-l1-1-0.dll");
    if ( !ModuleHandleW )
      return 0;
    v1 = GetModuleHandleW(L"api-ms-win-core-libraryloader-l1-1-0.dll");
    if ( !v1 )
      return 0;
    if ( VersionInformation.dwPlatformId == 2 )
    {
      v2 = GetModuleHandleW(L"ntdll.dll");
      if ( !v2 )
        return 0;
    }
    else
    {
      v2 = 0LL;
    }
    qword_1806D7538 = (__int64)GetProcAddress(ModuleHandleW, "SetSystemFileCacheSize");
    if ( !qword_1806D7538 && GetLastError() != 127 )
      return 0;
    if ( !v2 )
    {
      qword_1806D7548 = (__int64)Win9xCheckDllSynchronization;
LABEL_13:
      dword_1806D7528 = VersionInformation.dwPlatformId;
      dword_1806D752C = VersionInformation.dwMajorVersion;
      dword_1806D7530 = VersionInformation.dwMinorVersion;
      _InterlockedExchange(&dword_1806D89C0, 1);
      return 1;
    }
    qword_1806D7540 = (__int64)GetProcAddress(v2, "NtSetSystemInformation");
    if ( !qword_1806D7540 )
    {
LABEL_20:
      SetLastError(0x32u);
      return 0;
    }
    qword_1806D7548 = (__int64)GetProcAddress(v1, "PrivIsDllSynchronizationHeld");
    if ( qword_1806D7548 || GetLastError() == 127 )
      goto LABEL_13;
  }
  return 0;
}
