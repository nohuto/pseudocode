/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x140011CF8
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140013660 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400695FC (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x14006B350 (ProcessLogonFailure.c)
 * Callees:
 *     ReadGpPolicyDword @ 0x140011C54 (ReadGpPolicyDword.c)
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140011D94 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140011E70 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x140030590 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1, __int64 a2, unsigned int a3)
{
  CEasPolicySettings *v4; // rcx
  unsigned int GpPolicyDword; // edi
  unsigned int v6; // ebx
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  struct _tagEASPolicy *v11; // [rsp+50h] [rbp+18h] BYREF

  GpPolicyDword = ReadGpPolicyDword((__int64)a1, a2, a3);
  if ( GpPolicyDword - 1 <= 2 )
    GpPolicyDword = 4;
  CEasPolicySettings::InitEasPolicy(v4);
  if ( dword_14009A3FC )
  {
    v6 = 0;
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
    if ( EasEngineGetPolicies(a1 == 0LL, a1, 4u, &v10, &v11) >= 0 && v10 )
    {
      v6 = 0;
      v8 = 0;
      while ( *((_DWORD *)v11 + 8 * v8) != 6 )
      {
        if ( ++v8 >= v10 )
          goto LABEL_18;
      }
      v9 = 32LL * v8;
      v6 = 999;
      if ( *(_DWORD *)((char *)v11 + v9 + 16) < 0x3E7u )
        v6 = *(_DWORD *)((char *)v11 + v9 + 16);
LABEL_18:
      _FreePolicies(v10, v11);
    }
    else
    {
      v6 = 0;
    }
    if ( v6 - 1 <= 2 )
      v6 = 4;
  }
  if ( !GpPolicyDword )
    return v6;
  if ( v6 )
  {
    if ( GpPolicyDword < v6 )
      return GpPolicyDword;
    return v6;
  }
  return GpPolicyDword;
}
