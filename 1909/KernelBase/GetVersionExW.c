/*
 * XREFs of GetVersionExW @ 0x18006A030
 * Callers:
 *     GetVersionExA @ 0x180069F20 (GetVersionExA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetVersionExW(LPOSVERSIONINFOW lpVersionInformation)
{
  int v1; // edi
  __int64 (*v3)(void); // rax
  int v4; // edi

  v1 = 0;
  if ( ((lpVersionInformation->dwOSVersionInfoSize - 276) & 0xFFFFFFF7) != 0 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else if ( !RtlGetVersion(lpVersionInformation) )
  {
    if ( lpVersionInformation->dwOSVersionInfoSize == 284 )
      HIBYTE(lpVersionInformation[1].dwMajorVersion) = BaseRCNumber;
    v3 = (__int64 (*)(void))qword_18026D418;
    if ( qword_18026D418
      || (v3 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 3LL), (qword_18026D418 = (__int64)v3) != 0) )
    {
      v1 = v3();
    }
    v4 = v1 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 1;
      lpVersionInformation->dwMinorVersion = 3;
      lpVersionInformation->dwBuildNumber = 9600;
    }
    else
    {
      lpVersionInformation->dwMinorVersion = 2;
      lpVersionInformation->dwBuildNumber = 9200;
    }
    lpVersionInformation->dwMajorVersion = 6;
    return 1;
  }
  return 0;
}
