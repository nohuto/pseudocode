/*
 * XREFs of std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_aa66737833d96f3b6ff08dcc8264afe2___ @ 0x1802C51E8
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802CF370 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2_ @ 0x1802C7058 (_lambda_aa66737833d96f3b6ff08dcc8264afe2_--_lambda_aa66737833d96f3b6ff08dcc8264afe2_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_aa66737833d96f3b6ff08dcc8264afe2___(
        ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_aa66737833d96f3b6ff08dcc8264afe2> *_Func)
{
  char *v2; // rbx

  _Func->contractID.m_ptr._Ptr = 0LL;
  v2 = (char *)operator new(0x48uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2_((ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_aa66737833d96f3b6ff08dcc8264afe2> *)(v2 + 8));
  _Func->contractID.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)v2;
}
