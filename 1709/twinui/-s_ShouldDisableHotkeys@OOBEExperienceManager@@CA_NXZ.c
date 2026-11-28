/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x18033D3D8
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x18033D4D0 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180092838 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18033D108 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall OOBEExperienceManager::s_ShouldDisableHotkeys(bool a1, wil::ReportingKind a2, unsigned __int64 a3)
{
  wil::details::IFunctor functor; // [rsp+28h] [rbp-58h] BYREF
  bool **p_p_shouldDisableHotkeys; // [rsp+30h] [rbp-50h]
  wil::DiagnosticsInfo diagnostics; // [rsp+38h] [rbp-48h] BYREF
  wil::details::FeatureFunctorHost v7; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]
  bool shouldDisableHotkeys; // [rsp+90h] [rbp+10h] BYREF
  bool *p_shouldDisableHotkeys; // [rsp+98h] [rbp+18h] BYREF

  shouldDisableHotkeys = 0;
  p_shouldDisableHotkeys = &shouldDisableHotkeys;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 202;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(a1, a2, a3);
  functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_a450591cb453182abd614cd48b434a44______ptr64_::_vftable_;
  p_p_shouldDisableHotkeys = &p_shouldDisableHotkeys;
  wil::details::FeatureFunctorHost::FeatureFunctorHost(&v7, 0x52AC36u, &diagnostics);
  wil::details::RunFunctor(&functor, &v7);
  if ( v7.m_context.m_data )
    v7.m_context.m_data->latestSubscribedFailureSequenceId = v7.m_context.m_sequenceIdLast;
  return shouldDisableHotkeys;
}
