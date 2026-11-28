/*
 * XREFs of _lambda_e53891e03ca3be033fba16f01ae46ca4_::_lambda_e53891e03ca3be033fba16f01ae46ca4_ @ 0x1802D450C
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_7b20b4cde788a11f5b4cd11b4ebde61f___ @ 0x1802D2724 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64)_--function_.c)
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_e53891e03ca3be033fba16f01ae46ca4___ @ 0x1802D279C (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64_ea_1802D279C.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_7b20b4cde788a11f5b4cd11b4ebde61f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802DF290 (std--_Func_impl_std--_Callable_obj__lambda_7b20b4cde788a11f5b4cd11b4ebde61f__0__std_ea_1802DF290.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802DF420 (std--_Func_impl_std--_Callable_obj__lambda_e53891e03ca3be033fba16f01ae46ca4__0__std_ea_1802DF420.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_e53891e03ca3be033fba16f01ae46ca4_::_lambda_e53891e03ca3be033fba16f01ae46ca4_(
        ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_e53891e03ca3be033fba16f01ae46ca4> *__that,
        __int64 a2)
{
  __int64 v2; // r10
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *p_appUserModelID; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *Ptr; // rcx
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *p_contractID; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **v8; // r10
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v9; // rcx
  IInspectable **v10; // rdx
  ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_e53891e03ca3be033fba16f01ae46ca4> *v11; // r9

  v2 = a2 + 8;
  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  p_appUserModelID = &__that->appUserModelID;
  __that->appUserModelID.m_ptr._Ptr = 0LL;
  __that->appUserModelID.m_ptr._Rep = 0LL;
  if ( &__that->appUserModelID != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)v2 )
  {
    __that->appUserModelID.m_ptr._Rep = *(std::_Ref_count_base **)(v2 + 8);
    *(_QWORD *)(v2 + 8) = 0LL;
    Ptr = p_appUserModelID->m_ptr._Ptr;
    p_appUserModelID->m_ptr._Ptr = *(wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)v2;
    *(_QWORD *)v2 = Ptr;
  }
  p_contractID = &__that->contractID;
  v8 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)(a2 + 24);
  __that->contractID.m_ptr._Ptr = 0LL;
  __that->contractID.m_ptr._Rep = 0LL;
  if ( &__that->contractID != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)(a2 + 24) )
  {
    __that->contractID.m_ptr._Rep = *(std::_Ref_count_base **)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    v9 = p_contractID->m_ptr._Ptr;
    p_contractID->m_ptr._Ptr = *v8;
    *v8 = v9;
  }
  v10 = (IInspectable **)(a2 + 40);
  __that->activatedEventArgs.ptr_ = 0LL;
  if ( &__that->activatedEventArgs != (Microsoft::WRL::ComPtr<IInspectable> *)(a2 + 40) )
  {
    __that->activatedEventArgs.ptr_ = *v10;
    *v10 = 0LL;
  }
  v11 = (ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_e53891e03ca3be033fba16f01ae46ca4> *)(a2 + 48);
  __that->_this.ptr_ = 0LL;
  if ( &__that->_this != (Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *)v11 )
  {
    __that->_this.ptr_ = v11->__this;
    v11->__this = 0LL;
  }
}
