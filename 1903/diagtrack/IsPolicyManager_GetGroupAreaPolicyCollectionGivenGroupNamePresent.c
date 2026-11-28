/*
 * XREFs of IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent @ 0x18000D19C
 * Callers:
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017D3C (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000CDA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803808FC == 1 )
    return 1;
  if ( dword_1803808FC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803808FC = 2 - (v1 != 0);
  return result;
}
