/*
 * XREFs of OutputDebugStringA @ 0x180033A80
 * Callers:
 *     OutputDebugStringW @ 0x180034BE0 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800215D0 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     OpenFileMappingW @ 0x180031300 (OpenFileMappingW.c)
 *     ReleaseMutex @ 0x180034860 (ReleaseMutex.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     RaiseException @ 0x180034AF0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x18005A0FC (CreateDBWinMutex.c)
 *     SetEvent @ 0x180061F50 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x180064060 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180069270 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x180073A50 (OpenEventA.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008E280 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x18008E554 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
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
