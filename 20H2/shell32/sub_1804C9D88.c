/*
 * XREFs of sub_1804C9D88 @ 0x1804C9D88
 * Callers:
 *     sub_1804C3168 @ 0x1804C3168 (sub_1804C3168.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C9D88(PHANDLE DuplicateTokenHandle)
{
  unsigned int v1; // ebx
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *DuplicateTokenHandle != (HANDLE)-1LL )
    return v1;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, DuplicateTokenHandle) )
    return v1;
  LastError = GetLastError();
  if ( LastError != 1008 )
  {
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return (unsigned int)LastError;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 2u, &TokenHandle) )
    return (unsigned int)sub_180036360();
  if ( !DuplicateToken(TokenHandle, SecurityImpersonation, DuplicateTokenHandle) )
    v1 = sub_180036360();
  CloseHandle(TokenHandle);
  return v1;
}
