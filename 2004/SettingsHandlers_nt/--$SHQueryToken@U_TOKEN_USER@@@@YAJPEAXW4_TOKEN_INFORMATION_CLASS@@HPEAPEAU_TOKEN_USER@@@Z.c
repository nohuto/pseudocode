/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1801DC788
 * Callers:
 *     SHGetUserSid @ 0x1801DC420 (SHGetUserSid.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801DC35C (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

__int64 __fastcall SHQueryToken<_TOKEN_USER>(__int64 a1, __int64 a2, DWORD a3, _QWORD *a4)
{
  __int64 result; // rax
  HANDLE v6; // rbp
  HLOCAL v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax
  HANDLE TokenHandle; // [rsp+50h] [rbp+8h] BYREF
  DWORD TokenInformationLength; // [rsp+60h] [rbp+18h] BYREF

  TokenInformationLength = a3;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken(a1, a2, &TokenHandle);
  if ( (int)result < 0 )
    return result;
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  v7 = LocalAlloc(0x40u, 0x800uLL);
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    if ( !GetTokenInformation(v6, TokenUser, v7, TokenInformationLength, &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError != 122 )
        goto LABEL_8;
      LocalFree(v7);
      v7 = LocalAlloc(0x40u, TokenInformationLength);
      v8 = v7 == 0LL ? 0x8007000E : 0;
      if ( v7 && !GetTokenInformation(v6, TokenUser, v7, TokenInformationLength, &TokenInformationLength) )
      {
        LastError = GetLastError();
LABEL_8:
        v8 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v8 = LastError;
      }
    }
    if ( v8 < 0 )
      LocalFree(v7);
    else
      *a4 = v7;
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)v8;
}
