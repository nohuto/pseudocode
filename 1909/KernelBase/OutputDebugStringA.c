/*
 * XREFs of OutputDebugStringA @ 0x180043BA0
 * Callers:
 *     OutputDebugStringW @ 0x18002A860 (OutputDebugStringW.c)
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     OpenFileMappingW @ 0x1800359D0 (OpenFileMappingW.c)
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x1800430F0 (ReleaseMutex.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     RaiseException @ 0x180043F40 (RaiseException.c)
 *     CreateDBWinMutex @ 0x1800536F4 (CreateDBWinMutex.c)
 *     OpenEventA @ 0x180057180 (OpenEventA.c)
 *     SetEvent @ 0x180063F40 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180068D90 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18006A690 (UnmapViewOfFile2.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008A460 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x18008A734 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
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
