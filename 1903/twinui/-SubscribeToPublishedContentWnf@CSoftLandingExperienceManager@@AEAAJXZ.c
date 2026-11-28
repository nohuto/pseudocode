/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180012A9C
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800125C0 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800129F0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180012A78 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800138A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@wil@@CAX_NW4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(
        CSoftLandingExperienceManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  wil::details::IFunctor functor; // [rsp+28h] [rbp-58h] BYREF
  CSoftLandingExperienceManager **v5; // [rsp+30h] [rbp-50h]
  wil::DiagnosticsInfo diagnostics; // [rsp+38h] [rbp-48h] BYREF
  wil::details::FeatureFunctorHost v7; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]
  CSoftLandingExperienceManager *v9; // [rsp+90h] [rbp+10h] BYREF

  v9 = this;
  LOBYTE(v9) = 0;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 514;
  wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsageToService((bool)this, a2, a3);
  functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af____::_vftable_;
  v5 = &v9;
  wil::details::FeatureFunctorHost::FeatureFunctorHost(&v7, 0x81AA4Au, &diagnostics);
  wil::details::RunFunctor(&functor, &v7);
  if ( v7.m_context.m_data )
    v7.m_context.m_data->latestSubscribedFailureSequenceId = v7.m_context.m_sequenceIdLast;
  return 0LL;
}
