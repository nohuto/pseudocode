/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18027EA9C
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18027E43C (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027EA08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4Reporti.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  unsigned __int64 *v6; // [rsp+30h] [rbp-68h] BYREF
  GUID v7; // [rsp+40h] [rbp-58h] BYREF
  __int64 v8; // [rsp+50h] [rbp-48h]
  __int64 v9; // [rsp+58h] [rbp-40h]
  GUID v10; // [rsp+60h] [rbp-38h]
  char *v11; // [rsp+70h] [rbp-28h]
  __int64 v12; // [rsp+78h] [rbp-20h]

  wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService((__int64)this, a2, a3);
  v8 = 0LL;
  v9 = 0LL;
  v7 = IID_IWpnPlatform;
  v10 = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    v11 = (char *)this + 88;
  else
    v11 = 0LL;
  v12 = 0LL;
  LODWORD(v6) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CNotificationManager *)((char *)this + 80),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v7,
                  2LL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v6,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    (const unsigned __int16 *)0x14F,
    v4,
    0LL);
  return (unsigned int)v6;
}
