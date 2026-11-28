/*
 * XREFs of ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800B5BCC
 * Callers:
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011EE10 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentThread; // rax
  signed int v3; // eax
  signed int v4; // ebx
  HANDLE CurrentProcess; // rax
  signed int v6; // eax
  signed int v7; // eax
  void *v8; // rsi
  DWORD LengthSid; // ebp
  HLOCAL v10; // rax
  void *v11; // rdi
  signed int LastError; // eax
  DWORD ReturnLength; // [rsp+30h] [rbp-A8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-A0h] BYREF
  void *TokenInformation; // [rsp+40h] [rbp-98h] BYREF

  *a1 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
LABEL_13:
    ReturnLength = 88;
    if ( GetTokenInformation(TokenHandle, TokenUser, &TokenInformation, 0x58u, &ReturnLength) )
    {
      v8 = TokenInformation;
      v4 = -2147024809;
      *a1 = 0LL;
      if ( IsValidSid(v8) )
      {
        LengthSid = GetLengthSid(v8);
        v4 = -2147024882;
        v10 = LocalAlloc(0x40u, LengthSid);
        v11 = v10;
        if ( v10 )
        {
          if ( CopySid(LengthSid, v10, v8) )
          {
            v4 = 0;
            *a1 = v11;
          }
          else
          {
            LastError = GetLastError();
            v4 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v4 = LastError;
            if ( v4 >= 0 )
              v4 = -2147467259;
            LocalFree(v11);
          }
        }
      }
    }
    else
    {
      v7 = GetLastError();
      v4 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v4 = v7;
      if ( v4 >= 0 )
        v4 = -2147467259;
    }
    CloseHandle(TokenHandle);
    return (unsigned int)v4;
  }
  v3 = GetLastError();
  v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 <= 0 )
    v4 = v3;
  if ( v4 >= 0 )
    v4 = -2147467259;
  if ( v4 == -2147023888 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v6 = GetLastError();
      v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        v4 = v6;
      if ( v4 >= 0 )
        return (unsigned int)-2147467259;
      return (unsigned int)v4;
    }
    goto LABEL_13;
  }
  return (unsigned int)v4;
}
