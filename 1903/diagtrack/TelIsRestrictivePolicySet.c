/*
 * XREFs of TelIsRestrictivePolicySet @ 0x1801F6E60
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800AE354 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801F68C4 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     TelGetNumericPolicy @ 0x1801F6A30 (TelGetNumericPolicy.c)
 */

__int64 __fastcall TelIsRestrictivePolicySet(const wchar_t *a1)
{
  int NumericPolicy; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 1;
  v4 = 1;
  NumericPolicy = TelGetNumericPolicy(a1, &v4, &v5);
  v2 = 0;
  if ( NumericPolicy < 0 || v4 && v5 )
    return 1;
  return v2;
}
