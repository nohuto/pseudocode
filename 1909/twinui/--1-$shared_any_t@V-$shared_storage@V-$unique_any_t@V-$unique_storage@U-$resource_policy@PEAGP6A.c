/*
 * XREFs of ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180133A38
 * Callers:
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$11 @ 0x180135F8D (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$2 @ 0x180135F99 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$2.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$14 @ 0x180135FC9 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$14.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$4 @ 0x180135FD5 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$4.c)
 *     _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::dtor$0 @ 0x180286BF1 (_boost--detail--shared_count--shared_count_char_const___bond--blob--deleter_std--shared_ptr_char.c)
 *     _wil::cloud_store::cloud_store_::_1_::dtor$5 @ 0x18028D331 (_wil--cloud_store--cloud_store_--_1_--dtor$5.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$12 @ 0x180296715 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$12.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$8 @ 0x1802CE721 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$2 @ 0x1802CE72D (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$11 @ 0x1802CE75D (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$11.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$4 @ 0x1802CE769 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$8 @ 0x1802CEBEC (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$2 @ 0x1802CEBF8 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$11 @ 0x1802CEC28 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$11.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$4 @ 0x1802CEC34 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$7 @ 0x1802CF033 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$7.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$1 @ 0x1802CF03F (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$10 @ 0x1802CF06F (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$10.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$3 @ 0x1802CF07B (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
