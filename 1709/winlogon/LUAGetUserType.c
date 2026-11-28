/*
 * XREFs of LUAGetUserType @ 0x14002DB14
 * Callers:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14001B4C0 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x14002DBB8 (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAGetUserType(HANDLE a1, int *a2)
{
  HANDLE v2; // rsi
  NTSTATUS v4; // ebx
  int v5; // r14d
  int v7; // ecx
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+40h] BYREF
  int TokenInformation; // [rsp+78h] [rbp+48h] BYREF

  TokenHandle = a1;
  v2 = 0LL;
  if ( a1 )
  {
LABEL_2:
    v4 = LUAIsElevatedToken(a1);
    if ( v4 >= 0 )
    {
      *a2 = ReturnLength ? 0 : 2 - (TokenInformation != 0);
      v5 = 0;
      ReturnLength = 4;
      v4 = NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength);
      if ( v4 >= 0 )
      {
        LOBYTE(v5) = TokenInformation != 0;
        if ( v5 )
        {
          v7 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v7 += 16;
          *a2 = v7;
        }
      }
    }
    if ( v2 )
      NtClose(v2);
    return (unsigned int)v4;
  }
  v4 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v4 == -1073741700 )
    v4 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( v4 >= 0 )
  {
    a1 = TokenHandle;
    v2 = TokenHandle;
    goto LABEL_2;
  }
  return (unsigned int)v4;
}
