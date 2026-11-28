/*
 * XREFs of IsGetStagedPackageOriginPresent @ 0x1801613A4
 * Callers:
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x180235408 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180160660 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetStagedPackageOriginPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381504 == 1 )
    return 1;
  if ( dword_180381504 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381504 = 2 - (v1 != 0);
  return result;
}
