/*
 * XREFs of TelIsRestrictivePolicySet @ 0x1800FAC30
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800F9BE8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1800F9F40 (TelEvaluateActiveSettingAuthority.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FA9AC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     _lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator() @ 0x18018E378 (_lambda_e8362dae4575a8eb6b368273b5c13ce1_--operator().c)
 * Callees:
 *     TelGetNumericPolicy @ 0x1800FAC7C (TelGetNumericPolicy.c)
 */

__int64 __fastcall TelIsRestrictivePolicySet(__int64 a1)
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
