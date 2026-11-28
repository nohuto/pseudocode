/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x180075F88
 * Callers:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000EF68 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x1800440BC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007848C (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800916E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800DF9D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@C.c)
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // ebx
  int v9; // r8d
  int v11; // [rsp+40h] [rbp-28h] BYREF
  __int16 v12; // [rsp+44h] [rbp-24h]
  __int16 v13; // [rsp+84h] [rbp+1Ch]

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    PackageClaims = 0;
    LOWORD(a4->Flags) = 0;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_BYTE *)a5 & 1) == 0 )
    {
      v9 = 3;
      goto LABEL_6;
    }
    v9 = 2;
    if ( (*(_BYTE *)a5 & 2) == 0 )
    {
      v9 = 6;
      goto LABEL_6;
    }
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v9 = 5;
      goto LABEL_6;
    }
    if ( (*(_QWORD *)a4 & 0x400LL) != 0 )
    {
      v9 = 9;
      goto LABEL_6;
    }
    if ( (a4->Flags & 4) != 0 )
    {
LABEL_6:
      *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[9 * (a2 - 1) + v9 - 1];
      return PackageClaims | 0x10000000u;
    }
    v9 = 8;
    if ( (a4->Flags & 8) != 0 )
    {
      v9 = 7;
      goto LABEL_6;
    }
    if ( (a4->Flags & 0x40) == 0 )
    {
      v9 = 1;
      goto LABEL_6;
    }
    if ( a2 != 1 )
      goto LABEL_6;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SuspendPerAppBroker>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_SuspendPerAppBroker>::GetCachedFeatureEnabledState();
    LOBYTE(v13) = 1;
    v11 = 0;
    v12 = v13;
    wil::details::ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_SuspendPerAppBroker>::GetFeaturePropertyCache'::`2'::data,
      10164710LL,
      &v11,
      0LL);
  }
  return PackageClaims | 0x10000000u;
}
