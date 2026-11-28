/*
 * XREFs of sub_18050AAC4 @ 0x18050AAC4
 * Callers:
 *     sub_18050B364 @ 0x18050B364 (sub_18050B364.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18050A8A8 @ 0x18050A8A8 (sub_18050A8A8.c)
 *     sub_18050A938 @ 0x18050A938 (sub_18050A938.c)
 *     sub_18050AA44 @ 0x18050AA44 (sub_18050AA44.c)
 */

__int64 __fastcall sub_18050AAC4(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  int v3; // ebx
  signed int v4; // eax
  _BYTE pSecurityDescriptor[48]; // [rsp+30h] [rbp-30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp+30h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  v3 = sub_18050A8A8(&TokenHandle);
  if ( v3 < 0 )
    goto LABEL_15;
  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( !TokenInformationLength )
    goto LABEL_5;
  v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  if ( !v2 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
LABEL_5:
    v3 = sub_180036360();
LABEL_6:
  if ( v3 >= 0 )
  {
    v3 = sub_18050A938(lpFileName, *v2);
    if ( v3 < 0 )
    {
      v3 = sub_18050AA44(TokenHandle);
      if ( v3 >= 0 )
      {
        if ( SetSecurityDescriptorOwner(pSecurityDescriptor, *v2, 0)
          && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
        {
          v4 = sub_18050A938(lpFileName, *v2);
        }
        else
        {
          v4 = sub_180036360();
        }
        v3 = v4;
      }
    }
  }
LABEL_15:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return (unsigned int)v3;
}
