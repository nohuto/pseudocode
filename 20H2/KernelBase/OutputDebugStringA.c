/*
 * XREFs of OutputDebugStringA @ 0x18002CF70
 * Callers:
 *     OutputDebugStringW @ 0x180039FF0 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180023040 (WaitForSingleObjectEx.c)
 *     RaiseException @ 0x18002CEB0 (RaiseException.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     ReleaseMutex @ 0x18002DD50 (ReleaseMutex.c)
 *     OpenFileMappingW @ 0x18002F4D0 (OpenFileMappingW.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     CreateDBWinMutex @ 0x18005312C (CreateDBWinMutex.c)
 *     SetEvent @ 0x180054E90 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x18006BDA0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18006F380 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x18007A880 (OpenEventA.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800956D0 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x1800959B4 (DbgPrint_0.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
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
