/*
 * XREFs of _lambda_b30997161b8593565016e8e8f05e5f28_::__lambda_b30997161b8593565016e8e8f05e5f28_ @ 0x1802D51EC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1802D54D4 (std--_Func_impl_std--_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std_ea_1802D54D4.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802DB940 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5 @ 0x1802DBCE5 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE564 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_b30997161b8593565016e8e8f05e5f28_::__lambda_b30997161b8593565016e8e8f05e5f28_(
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *a1)
{
  std::_Ref_count_base *ptr; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 5);
  ptr = (std::_Ref_count_base *)a1[4].ptr_;
  if ( ptr )
    std::_Ref_count_base::_Decref(ptr);
  v3 = (std::_Ref_count_base *)a1[2].ptr_;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
