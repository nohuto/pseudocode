/*
 * XREFs of LUAGetUserType @ 0x1400671C8
 * Callers:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x140045DB0 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x140067290 (LUAIsElevatedToken.c)
 *     LUAIsUIAToken @ 0x140067324 (LUAIsUIAToken.c)
 */

__int64 __fastcall LUAGetUserType(HANDLE a1, int *a2)
{
  HANDLE v2; // rsi
  NTSTATUS v4; // ebx
  int v5; // ecx
  HANDLE TokenHandle; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h]

  TokenHandle = a1;
  v2 = 0LL;
  if ( a1 )
  {
LABEL_6:
    v4 = LUAIsElevatedToken(a1);
    if ( v4 >= 0 )
    {
      *a2 = v8 ? 0 : 2 - (v9 != 0);
      v4 = LUAIsUIAToken(TokenHandle, &v8);
      if ( v4 >= 0 )
      {
        if ( v8 )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v5 += 16;
          *a2 = v5;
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
    goto LABEL_6;
  }
  return (unsigned int)v4;
}
