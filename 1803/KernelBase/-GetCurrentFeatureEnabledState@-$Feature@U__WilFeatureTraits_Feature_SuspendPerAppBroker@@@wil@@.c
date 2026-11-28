/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800CB580
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB4B8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x1800CB850 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_SuspendPerAppBroker>::GetCurrentFeatureEnabledState(
        char a1,
        enum wil_FeatureEnabledState *a2,
        int *a3)
{
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // edx
  __int64 result; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h]

  LOBYTE(v9) = a1;
  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState)(10164710LL, 3LL);
  }
  else
  {
    if ( !g_wil_details_apiGetFeatureEnabledState )
    {
      v6 = 0;
      goto LABEL_9;
    }
    if ( (unsigned int)wil_HasFeatureTestState(a1, a2) )
    {
      v6 = v9;
      goto LABEL_9;
    }
    v5 = ((__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState)(10164710LL, 3LL);
  }
  v6 = v5;
LABEL_9:
  *a3 = (v6 >> 6) & 1;
  *(_DWORD *)a2 = ((v6 & 0x80u) != 0) + 1;
  v7 = v6 & 0xFFFFFF3F;
  if ( !v7 )
    return 1LL;
  result = 2LL;
  if ( v7 != 2 )
    return 1LL;
  return result;
}
