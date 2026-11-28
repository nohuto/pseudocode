/*
 * XREFs of IsWTSQueryUserTokenPresent @ 0x18000CE38
 * Callers:
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800841DC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1801FC788 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000CDA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSQueryUserTokenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803808C8 == 1 )
    return 1;
  if ( dword_1803808C8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803808C8 = 2 - (v1 != 0);
  return result;
}
