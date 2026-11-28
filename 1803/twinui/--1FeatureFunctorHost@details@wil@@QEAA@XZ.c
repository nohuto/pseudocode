/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x180043528
 * Callers:
 *     _CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext_::_1_::dtor$0 @ 0x1800EB535 (_CBrokeredLauncher--CLaunchHelper--_CheckCallerVisibilityAndContext_--_1_--dtor$0.c)
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x1801A076D (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 *     _CBaseTrayFlyoutExperienceManager::SetBorderAccent_::_1_::dtor$0 @ 0x1801B203A (_CBaseTrayFlyoutExperienceManager--SetBorderAccent_--_1_--dtor$0.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$6 @ 0x18027FD47 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$6.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$8 @ 0x18027FD53 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$8.c)
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::dtor$0 @ 0x180280A49 (_OOBEExperienceManager--s_ShouldDisableHotkeys_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
