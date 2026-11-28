/*
 * XREFs of _lambda_912c0f40bef3e90c480c21889dd1dad9_::__lambda_912c0f40bef3e90c480c21889dd1dad9_ @ 0x1802C7F24
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1802C84C4 (std--_Func_impl_std--_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std_ea_1802C84C4.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802CFCA0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5 @ 0x1802D00B3 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002E218 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_912c0f40bef3e90c480c21889dd1dad9_::__lambda_912c0f40bef3e90c480c21889dd1dad9_(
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
