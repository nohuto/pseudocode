/*
 * XREFs of _lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e_ @ 0x1802C6CB4
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_13523783fc9b6acffe9ba88f79e9bf7e___ @ 0x1802C5168 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet__)_--function_long___c.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802D3F40 (std--_Func_impl_std--_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std_ea_1802D3F40.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e_(
        ModalWindowExperienceManager::ShowForContractWithPlugin::__l26::<lambda_13523783fc9b6acffe9ba88f79e9bf7e> *__that,
        __int64 a2)
{
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *p_extensionID; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > **v3; // r10
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *Ptr; // rcx
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *p_contractID; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > **v7; // r10
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v8; // rcx
  IInspectable **v9; // rcx
  ModalWindowExperienceManager::ShowForContractWithPlugin::__l26::<lambda_13523783fc9b6acffe9ba88f79e9bf7e> *v10; // rdx

  p_extensionID = &__that->extensionID;
  __that->__this = *(ModalWindowExperienceManager *const *)a2;
  v3 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > **)(a2 + 8);
  __that->extensionID.m_ptr._Ptr = 0LL;
  __that->extensionID.m_ptr._Rep = 0LL;
  if ( &__that->extensionID != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *)(a2 + 8) )
  {
    __that->extensionID.m_ptr._Rep = *(std::_Ref_count_base **)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    Ptr = p_extensionID->m_ptr._Ptr;
    p_extensionID->m_ptr._Ptr = *v3;
    *v3 = Ptr;
  }
  p_contractID = &__that->contractID;
  v7 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > **)(a2 + 24);
  __that->contractID.m_ptr._Ptr = 0LL;
  __that->contractID.m_ptr._Rep = 0LL;
  if ( &__that->contractID != (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > > *)(a2 + 24) )
  {
    __that->contractID.m_ptr._Rep = *(std::_Ref_count_base **)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    v8 = p_contractID->m_ptr._Ptr;
    p_contractID->m_ptr._Ptr = *v7;
    *v7 = v8;
  }
  v9 = (IInspectable **)(a2 + 56);
  __that->activationEventArgumentFactoryId = *(_GUID *)(a2 + 40);
  __that->inspectableActivationEventArgumentContext.ptr_ = 0LL;
  if ( &__that->inspectableActivationEventArgumentContext != (Microsoft::WRL::ComPtr<IInspectable> *)(a2 + 56) )
  {
    __that->inspectableActivationEventArgumentContext.ptr_ = *v9;
    *v9 = 0LL;
  }
  v10 = (ModalWindowExperienceManager::ShowForContractWithPlugin::__l26::<lambda_13523783fc9b6acffe9ba88f79e9bf7e> *)(a2 + 64);
  __that->_this.ptr_ = 0LL;
  if ( &__that->_this != (Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *)v10 )
  {
    __that->_this.ptr_ = v10->__this;
    v10->__this = 0LL;
  }
}
