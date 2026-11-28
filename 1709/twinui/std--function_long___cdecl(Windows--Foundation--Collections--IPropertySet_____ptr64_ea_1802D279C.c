/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_e53891e03ca3be033fba16f01ae46ca4___ @ 0x1802D279C
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802DAFC0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_e53891e03ca3be033fba16f01ae46ca4_::_lambda_e53891e03ca3be033fba16f01ae46ca4_ @ 0x1802D450C (_lambda_e53891e03ca3be033fba16f01ae46ca4_--_lambda_e53891e03ca3be033fba16f01ae46ca4_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64__::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64____lambda_e53891e03ca3be033fba16f01ae46ca4___(
        ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_e53891e03ca3be033fba16f01ae46ca4> *_Func)
{
  char *v2; // rbx

  _Func->contractID.m_ptr._Ptr = 0LL;
  v2 = (char *)operator new(0x48uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = std::_Func_impl_std::_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  lambda_e53891e03ca3be033fba16f01ae46ca4_::_lambda_e53891e03ca3be033fba16f01ae46ca4_((ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_e53891e03ca3be033fba16f01ae46ca4> *)(v2 + 8));
  _Func->contractID.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v2;
}
