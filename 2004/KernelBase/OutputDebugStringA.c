/*
 * XREFs of OutputDebugStringA @ 0x180033E90
 * Callers:
 *     OutputDebugStringW @ 0x180034FF0 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800219D0 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     OpenFileMappingW @ 0x180031710 (OpenFileMappingW.c)
 *     ReleaseMutex @ 0x180034C70 (ReleaseMutex.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     RaiseException @ 0x180034F00 (RaiseException.c)
 *     CreateDBWinMutex @ 0x18005A6BC (CreateDBWinMutex.c)
 *     SetEvent @ 0x180062510 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180064620 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180069830 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x180074010 (OpenEventA.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008E870 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x18008EB44 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+88h] [rbp-250h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  v2 = -1LL;
  do
    ++v2;
  while ( v1[v2] );
  Arguments[0] = v2 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
