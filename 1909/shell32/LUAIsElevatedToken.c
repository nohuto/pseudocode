/*
 * XREFs of LUAIsElevatedToken @ 0x1800690AC
 * Callers:
 *     LUAIsElevatedTokenEx @ 0x180068E98 (LUAIsElevatedTokenEx.c)
 *     LUAGetUserType @ 0x180535B84 (LUAGetUserType.c)
 *     LUAIsUserUACAdmin @ 0x180535CB8 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsElevatedToken(HANDLE TokenHandle, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  *a3 = 1;
  TokenInformation = 1;
  result = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 2
      || TokenInformation == 1
      && (*a3 = 0, result = NtQueryInformationToken(TokenHandle, TokenElevation, &v9, 4u, &ReturnLength), result >= 0)
      && v9 )
    {
      *a2 = 1;
    }
  }
  return result;
}
