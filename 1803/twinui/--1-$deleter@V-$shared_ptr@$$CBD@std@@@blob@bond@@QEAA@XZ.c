/*
 * XREFs of ??1?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAA@XZ @ 0x1800BB80C
 * Callers:
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$11 @ 0x1800BDC70 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$2 @ 0x1800BDC7C (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$2.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$14 @ 0x1800BDCAC (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$14.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$4 @ 0x1800BDCB8 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$4.c)
 *     _boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::dtor$0 @ 0x1801F9601 (_boost--detail--shared_count--shared_count_char_const_____ptr64_bond--blob--deleter_std--shared_.c)
 *     _wil::cloud_store::cloud_store_::_1_::dtor$5 @ 0x1802000D0 (_wil--cloud_store--cloud_store_--_1_--dtor$5.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$12 @ 0x180209315 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$12.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$8 @ 0x180244427 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$2 @ 0x180244433 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$11 @ 0x180244463 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$11.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$4 @ 0x18024446F (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$9 @ 0x1802449D3 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$2 @ 0x1802449DF (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$12 @ 0x180244A0F (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$12.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$4 @ 0x180244A1B (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$7 @ 0x180244E19 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$7.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$1 @ 0x180244E25 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$10 @ 0x180244E55 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$10.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$3 @ 0x180244E61 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
