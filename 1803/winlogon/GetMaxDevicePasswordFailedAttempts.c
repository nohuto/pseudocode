/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x140055EF4
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14001EFF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140054CA0 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x140056B24 (ProcessLogonFailure.c)
 * Callees:
 *     ??$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z @ 0x140054A54 (--$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z.c)
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140056058 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ReadGpPolicyDword @ 0x140056DFC (ReadGpPolicyDword.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  CEasPolicySettings *v2; // rcx
  unsigned int GpPolicyDword; // edi
  unsigned int v4; // r8d
  unsigned int Policy; // ecx

  GpPolicyDword = ReadGpPolicyDword();
  if ( GpPolicyDword - 1 <= 2 )
    GpPolicyDword = 4;
  CEasPolicySettings::InitEasPolicy(v2);
  Policy = CEasPolicySettings::FindPolicySetting<unsigned long>((__int64)&CEasPolicySettings::EasPolicySettings, a1, v4);
  if ( Policy - 1 <= 2 )
    Policy = 4;
  if ( !GpPolicyDword )
    return Policy;
  if ( Policy )
  {
    if ( GpPolicyDword >= Policy )
      return Policy;
  }
  return GpPolicyDword;
}
