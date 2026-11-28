/*
 * XREFs of ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x180094554
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180020500 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     SHIsCurrentAppElevated @ 0x18003CC84 (SHIsCurrentAppElevated.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x180096754 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall _LUAIsElevatedToken(HANDLE TokenHandle, bool *a2, bool *a3)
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
