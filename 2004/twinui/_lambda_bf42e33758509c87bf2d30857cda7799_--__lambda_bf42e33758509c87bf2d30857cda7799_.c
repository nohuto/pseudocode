/*
 * XREFs of _lambda_bf42e33758509c87bf2d30857cda7799_::__lambda_bf42e33758509c87bf2d30857cda7799_ @ 0x180297050
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x180297630 (std--_Func_impl_std--_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std_ea_180297630.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x18029EC10 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$6 @ 0x18029F072 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825D4 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_bf42e33758509c87bf2d30857cda7799_::__lambda_bf42e33758509c87bf2d30857cda7799_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1 + 6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 5);
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[2];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
