/*
 * XREFs of OutputDebugStringA @ 0x180041720
 * Callers:
 *     OutputDebugStringW @ 0x180041B70 (OutputDebugStringW.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     OpenFileMappingW @ 0x1800241B0 (OpenFileMappingW.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     ReleaseMutex @ 0x180040CB0 (ReleaseMutex.c)
 *     WaitForSingleObjectEx @ 0x180040EA0 (WaitForSingleObjectEx.c)
 *     RaiseException @ 0x180041AD0 (RaiseException.c)
 *     OpenEventA @ 0x180047610 (OpenEventA.c)
 *     CreateDBWinMutex @ 0x18005ABEC (CreateDBWinMutex.c)
 *     SetEvent @ 0x18005CA20 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180063B40 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180068D10 (UnmapViewOfFile2.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180088DB0 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180089084 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[4]; // [rsp+80h] [rbp-258h] BYREF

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
