/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18005AFEC
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18005AAE0 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005BC14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@@CAX_NW4.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005C958 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005C97C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(CSoftLandingExperienceManager *this)
{
  struct wil::details::IFunctorHost *v1; // r8
  _QWORD v3[2]; // [rsp+28h] [rbp-58h] BYREF
  struct DiagnosticsInfo v4; // [rsp+38h] [rbp-48h] BYREF
  const char *v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  __int16 v7; // [rsp+50h] [rbp-30h]
  _BYTE v8[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-14h]
  struct DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  CSoftLandingExperienceManager *v12; // [rsp+90h] [rbp+10h] BYREF

  v12 = this;
  LOBYTE(v12) = 0;
  v4 = retaddr;
  v5 = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
  v6 = 0LL;
  v7 = 514;
  wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsageToService(this);
  v3[0] = &off_18047FA30;
  v3[1] = &v12;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, 0x81AA4Au, &v4);
  wil::details::RunFunctor((wil::details *)v3, (struct wil::details::IFunctor *)v8, v1);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  return 0LL;
}
