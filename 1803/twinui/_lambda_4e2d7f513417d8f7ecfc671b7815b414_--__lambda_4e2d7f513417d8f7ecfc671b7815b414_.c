/*
 * XREFs of _lambda_4e2d7f513417d8f7ecfc671b7815b414_::__lambda_4e2d7f513417d8f7ecfc671b7815b414_ @ 0x18023D30C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18023D710 (std--_Func_impl_std--_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std_ea_18023D710.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180244A60 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5 @ 0x180244E79 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802413B4 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_4e2d7f513417d8f7ecfc671b7815b414_::__lambda_4e2d7f513417d8f7ecfc671b7815b414_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 40);
  v2 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
