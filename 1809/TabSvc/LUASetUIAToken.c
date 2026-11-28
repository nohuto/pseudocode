/*
 * XREFs of LUASetUIAToken @ 0x180004430
 * Callers:
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004390 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 */

__int64 __fastcall LUASetUIAToken(HANDLE TokenHandle)
{
  DWORD LastError; // esi
  PSID *v3; // rbx
  HANDLE v4; // rsi
  PSID *v5; // rax
  PDWORD SidSubAuthority; // rdx
  unsigned int v7; // eax
  unsigned int v9; // eax
  DWORD TokenInformationLength; // [rsp+30h] [rbp-30h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-2Ch] BYREF
  HANDLE TokenHandlea; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+44h] [rbp-1Ch] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  LastError = 0;
  TokenHandlea = 0LL;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  TokenInformationLength = 4;
  TokenInformation = 1;
  v3 = 0LL;
  if ( !GetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &TokenInformationLength) )
    goto LABEL_16;
  if ( TokenInformation == 1 )
    goto LABEL_13;
  if ( !GetTokenInformation(TokenHandle, TokenElevationType, &v13, 4u, &TokenInformationLength) )
    goto LABEL_16;
  if ( v13 == 3 )
  {
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenHandlea, 8u, &TokenInformationLength) )
    {
      v4 = TokenHandlea;
      goto LABEL_7;
    }
    LastError = GetLastError();
    if ( LastError != 1312 )
      goto LABEL_13;
  }
  v4 = TokenHandle;
LABEL_7:
  TokenInformationLength = GetSidLengthRequired(1u) + 16;
  v5 = (PSID *)LocalAlloc(0, TokenInformationLength);
  v3 = v5;
  if ( !v5 )
  {
    LastError = 8;
    goto LABEL_13;
  }
  *v5 = v5 + 2;
  InitializeSid(v5 + 2, &pIdentifierAuthority, 1u);
  if ( !GetTokenInformation(v4, TokenIntegrityLevel, v3, TokenInformationLength, &TokenInformationLength) )
  {
LABEL_16:
    LastError = GetLastError();
    goto LABEL_13;
  }
  TokenInformationLength = GetSidLengthRequired(1u) + 16;
  SidSubAuthority = GetSidSubAuthority(*v3, 0);
  v7 = *SidSubAuthority;
  if ( *SidSubAuthority < 0x2000 )
  {
    *SidSubAuthority = 0x2000;
    v7 = 0x2000;
  }
  else if ( v7 >= 0x3000 )
  {
    goto LABEL_11;
  }
  v9 = v7 + 16;
  if ( v9 > 0x3000 )
    v9 = 12288;
  *SidSubAuthority = v9;
LABEL_11:
  *((_DWORD *)v3 + 2) = 96;
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, v3, TokenInformationLength) )
    goto LABEL_16;
  LastError = 0;
  TokenInformationLength = 4;
  TokenInformation = 1;
  if ( !SetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u) )
    goto LABEL_16;
LABEL_13:
  if ( TokenHandlea )
  {
    CloseHandle(TokenHandlea);
    TokenHandlea = 0LL;
  }
  LocalFree(v3);
  return LastError;
}
