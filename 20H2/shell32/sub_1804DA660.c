/*
 * XREFs of sub_1804DA660 @ 0x1804DA660
 * Callers:
 *     sub_1804DB8B8 @ 0x1804DB8B8 (sub_1804DB8B8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18025639C @ 0x18025639C (sub_18025639C.c)
 */

__int64 __fastcall sub_1804DA660(_QWORD *a1)
{
  HANDLE CurrentThread; // rax
  int v3; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  *a1 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    v3 = sub_180036360();
    if ( v3 != -2147023888 )
      goto LABEL_5;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v3 = sub_180036360();
LABEL_5:
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
  }
  ReturnLength = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)
    || (v3 = sub_180036360(), v3 >= 0) )
  {
    v3 = sub_18025639C(TokenInformation[0], a1);
  }
  CloseHandle(TokenHandle);
  return (unsigned int)v3;
}
