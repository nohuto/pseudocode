/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140011250
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400017D0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C5E0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BEF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x14001139C (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1400114E8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@w.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService()
{
  char v0; // al
  BOOL v1; // ebx
  __int64 v2; // rax
  int v3; // [rsp+50h] [rbp-68h] BYREF
  __int16 v4; // [rsp+54h] [rbp-64h]
  int v5; // [rsp+58h] [rbp-60h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp-5Ch]
  _BYTE v7[24]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v8; // [rsp+78h] [rbp-40h]
  int v9; // [rsp+80h] [rbp-38h]
  __int64 v10; // [rsp+84h] [rbp-34h]
  int v11; // [rsp+8Ch] [rbp-2Ch]
  __int128 v12; // [rsp+90h] [rbp-28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp-18h]

  v0 = `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetCachedFeatureEnabledState();
    v0 = `wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data;
  }
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  v3 = 3;
  v1 = (v0 & 0x30) == 32;
  v2 = wil_details_RecordUsageInPropertyCache(
         v7,
         &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data);
  v12 = *(_OWORD *)v2;
  v13 = *(_QWORD *)(v2 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(
      19400049LL,
      2LL,
      1LL,
      &`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data,
      &v12);
    if ( v1 )
    {
      v8 = 0LL;
      v11 = (`wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
      v10 = 0LL;
      v9 = 2;
      ((void (__fastcall *)(__int64, __int64, __int64))g_wil_details_recordFeatureUsage)(19400049LL, 2LL, 1LL);
    }
  }
  if ( !(_DWORD)v13 )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0x1280571u,
        (const struct FEATURE_LOGGED_TRAITS *)&v5,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v3,
        0LL,
        0,
        1uLL);
  }
}
