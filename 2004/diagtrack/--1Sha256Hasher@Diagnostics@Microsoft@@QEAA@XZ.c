/*
 * XREFs of ??1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177680
 * Callers:
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801774C8 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802314C8 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180247B00 (-_Destroy@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$14 @ 0x1802B82CE (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$4 @ 0x1802C4381 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?BCryptDestroyHash@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180177408 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-BCryptDestroyHash@@YAJ0@ZU-$integral_c.c)
 */

void __fastcall Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher(Microsoft::Diagnostics::Sha256Hasher *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Sha256Hasher *)((char *)this + 16));
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long BCryptDestroyHash(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long BCryptDestroyHash(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 1);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this);
}
