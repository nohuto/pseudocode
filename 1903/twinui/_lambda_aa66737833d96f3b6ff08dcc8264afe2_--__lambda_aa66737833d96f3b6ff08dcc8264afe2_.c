/*
 * XREFs of _lambda_aa66737833d96f3b6ff08dcc8264afe2_::__lambda_aa66737833d96f3b6ff08dcc8264afe2_ @ 0x1802C7F6C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1802C84F8 (std--_Func_impl_std--_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std_ea_1802C84F8.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802CF370 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$6 @ 0x1802CF7C1 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002E218 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_aa66737833d96f3b6ff08dcc8264afe2_::__lambda_aa66737833d96f3b6ff08dcc8264afe2_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *)(a1 + 48));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 40));
  v2 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
