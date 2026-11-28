/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x180108E44
 * Callers:
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x1800C54C2 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$6 @ 0x1802E7203 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$6.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$8 @ 0x1802E720F (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$8.c)
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::dtor$0 @ 0x1802E7C85 (_OOBEExperienceManager--s_ShouldDisableHotkeys_--_1_--dtor$0.c)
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
