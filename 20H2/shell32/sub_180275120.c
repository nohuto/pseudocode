/*
 * XREFs of sub_180275120 @ 0x180275120
 * Callers:
 *     SHELL32_60 @ 0x180255F80 (SHELL32_60.c)
 *     SHELL32_236 @ 0x1802752C0 (SHELL32_236.c)
 * Callees:
 *     sub_1800362C0 @ 0x1800362C0 (sub_1800362C0.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180275120(__int64 TokenHandle, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE v5; // rsi
  __int64 result; // rax
  int v7; // ebx
  void *v8; // rdi
  signed int LastError; // eax
  __int64 v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-18h] BYREF
  DWORD TokenInformationLength; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  hObject = 0LL;
  v5 = (HANDLE)TokenHandle;
  if ( !TokenHandle )
  {
    result = sub_1800362C0(8u, 0, &hObject);
    if ( (int)result < 0 )
      return result;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  v7 = sub_1800A6D5C(TokenHandle, 64, 0x800uLL, &TokenInformation);
  if ( v7 >= 0 )
  {
    v8 = TokenInformation;
    if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_12;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v8);
      v11 = sub_1800A6D5C(v10, 64, TokenInformationLength, &TokenInformation);
      v8 = TokenInformation;
      v7 = v11;
      if ( v11 < 0 )
        goto LABEL_14;
      if ( GetTokenInformation(v5, TokenPrivileges, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
LABEL_12:
        if ( v7 >= 0 )
        {
          *a4 = v8;
          goto LABEL_15;
        }
LABEL_14:
        LocalFree(v8);
        goto LABEL_15;
      }
      LastError = GetLastError();
      v7 = LastError;
    }
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_12;
  }
LABEL_15:
  if ( hObject )
    CloseHandle(hObject);
  return (unsigned int)v7;
}
