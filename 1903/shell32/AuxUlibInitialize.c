/*
 * XREFs of AuxUlibInitialize @ 0x1800A79E4
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800369B8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

BOOL __stdcall AuxUlibInitialize()
{
  HMODULE ModuleHandleW; // rdi
  HMODULE v1; // rsi
  HMODULE v2; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( dword_18067E67C )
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
    qword_18067D698 = (__int64)GetProcAddress(ModuleHandleW, "SetSystemFileCacheSize");
    if ( !qword_18067D698 && GetLastError() != 127 )
      return 0;
    if ( !v2 )
    {
      qword_18067D6A8 = (__int64)Win9xCheckDllSynchronization;
LABEL_13:
      dword_18067D688 = VersionInformation.dwPlatformId;
      dword_18067D68C = VersionInformation.dwMajorVersion;
      dword_18067D690 = VersionInformation.dwMinorVersion;
      _InterlockedExchange(&dword_18067E67C, 1);
      return 1;
    }
    qword_18067D6A0 = (__int64)GetProcAddress(v2, "NtSetSystemInformation");
    if ( !qword_18067D6A0 )
    {
LABEL_20:
      SetLastError(0x32u);
      return 0;
    }
    qword_18067D6A8 = (__int64)GetProcAddress(v1, "PrivIsDllSynchronizationHeld");
    if ( qword_18067D6A8 || GetLastError() == 127 )
      goto LABEL_13;
  }
  return 0;
}
