/*
 * XREFs of OutputDebugStringA @ 0x180043720
 * Callers:
 *     OutputDebugStringW @ 0x18002A680 (OutputDebugStringW.c)
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     OpenFileMappingW @ 0x1800357F0 (OpenFileMappingW.c)
 *     WaitForSingleObjectEx @ 0x180041E00 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x180042C70 (ReleaseMutex.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     RaiseException @ 0x180043AC0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x180052F34 (CreateDBWinMutex.c)
 *     OpenEventA @ 0x1800569C0 (OpenEventA.c)
 *     SetEvent @ 0x180063780 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x1800685D0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180069ED0 (UnmapViewOfFile2.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180089B80 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180089E54 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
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
