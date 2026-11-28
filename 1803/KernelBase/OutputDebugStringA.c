/*
 * XREFs of OutputDebugStringA @ 0x180038C50
 * Callers:
 *     OutputDebugStringW @ 0x180038B60 (OutputDebugStringW.c)
 * Callees:
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180039130 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x180039280 (ReleaseMutex.c)
 *     OpenFileMappingW @ 0x180039BB0 (OpenFileMappingW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     RaiseException @ 0x18003A2A0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x180053AC4 (CreateDBWinMutex.c)
 *     SetEvent @ 0x1800543B0 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x18005E310 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180061320 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x1800689A0 (OpenEventA.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18007AAE8 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x18007AD70 (DbgPrint_0.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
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
