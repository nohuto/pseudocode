/*
 * XREFs of sub_180064494 @ 0x180064494
 * Callers:
 *     sub_1800643C4 @ 0x1800643C4 (sub_1800643C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_180064494(HANDLE TokenHandle, _BYTE *a2, _BYTE *a3)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+30h] [rbp-38h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-34h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0;
  *a2 = 0;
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
