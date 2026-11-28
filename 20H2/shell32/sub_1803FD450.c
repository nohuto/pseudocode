/*
 * XREFs of sub_1803FD450 @ 0x1803FD450
 * Callers:
 *     sub_1803FBEB4 @ 0x1803FBEB4 (sub_1803FBEB4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803FD450(__int64 a1, LPWSTR *a2)
{
  HANDLE CurrentThread; // rax
  int v4; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v6; // rcx
  PSID *v7; // rdi
  LPVOID TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD TokenInformationLength; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    v4 = sub_180036360();
    if ( v4 != -2147023888 )
      goto LABEL_5;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v4 = sub_180036360();
LABEL_5:
      if ( v4 < 0 )
        return (unsigned int)v4;
    }
  }
  if ( GetTokenInformation(TokenHandle, TokenOwner, 0LL, 0, &TokenInformationLength) )
  {
    v4 = 0;
  }
  else
  {
    v4 = sub_180036360();
    if ( v4 == -2147024774 )
    {
      v4 = sub_1800A6D5C(v6, 64, TokenInformationLength, &TokenInformation);
      if ( v4 >= 0 )
      {
        v7 = (PSID *)TokenInformation;
        if ( GetTokenInformation(
               TokenHandle,
               TokenOwner,
               TokenInformation,
               TokenInformationLength,
               &TokenInformationLength)
          || (v4 = sub_180036360(), v4 >= 0) )
        {
          if ( ConvertSidToStringSidW(*v7, a2) )
            v4 = 0;
          else
            v4 = sub_180036360();
        }
        LocalFree(v7);
      }
    }
  }
  CloseHandle(TokenHandle);
  return (unsigned int)v4;
}
