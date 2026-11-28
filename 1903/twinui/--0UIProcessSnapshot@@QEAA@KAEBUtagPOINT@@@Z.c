/*
 * XREFs of ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180244C08
 * Callers:
 *     ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x180244A8C (--$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA-AV-$shared_ptr@VUIProcessSnapshot@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??0?$lazy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@@QEAA@$$QEAV?$function@$$A6A?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ@std@@@Z @ 0x18023F268 (--0-$lazy@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-Win.c)
 *     ??_G?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@QEAAPEAXI@Z @ 0x180244EFC (--_G-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 *     ?_GetProcessFileName@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180245950 (-_GetProcessFileName@UIProcessSnapshot@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?_GetResourceMapper@UIProcessSnapshot@@CA?AV?$ComPtr@UIResourceMapper@@@WRL@Microsoft@@K@Z @ 0x180245A5C (-_GetResourceMapper@UIProcessSnapshot@@CA-AV-$ComPtr@UIResourceMapper@@@WRL@Microsoft@@K@Z.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall UIProcessSnapshot::UIProcessSnapshot(
        UIProcessSnapshot *this,
        unsigned int processId,
        const tagPOINT *screenshotOrigin)
{
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *p_m_fileVersion; // rsi
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *p_m_culture; // r14
  UIProcessSnapshot *v7; // rax
  UIProcessSnapshot *v8; // r15
  _BOOL8 v9; // rdx
  _BOOL8 v10; // rdx
  unsigned int v11; // edx
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v12; // rbx
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *Myptr; // rcx
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v14; // rax
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v15; // rbx
  _BOOL8 v16; // rdx
  _BOOL8 v17; // rdx
  unsigned int v18; // edx
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v19; // rsi
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v20; // rcx
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h]
  UIProcessSnapshot *v23; // [rsp+38h] [rbp-38h]
  std::function<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > __cdecl(void)> evaluator; // [rsp+40h] [rbp-30h] BYREF

  v22 = -2LL;
  v23 = this;
  this->_Wptr._Ptr = 0LL;
  this->_Wptr._Rep = 0LL;
  this->__vftable = (UIProcessSnapshot_vtbl *)UIProcessSnapshot::`vftable';
  this->m_processId = processId;
  this->m_screenshotOrigin = *screenshotOrigin;
  UIProcessSnapshot::_GetResourceMapper(&this->m_resourceMapper, processId);
  UIProcessSnapshot::_GetProcessFileName(&this->m_fileName, processId);
  p_m_fileVersion = &this->m_fileVersion;
  this->m_fileVersion.m_state._Myptr = 0LL;
  p_m_culture = &this->m_culture;
  this->m_culture.m_state._Myptr = 0LL;
  evaluator._Space._Pfn[0] = (void (__fastcall *)())std::_Func_impl_std::_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long____cdecl___HSTRING_______WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long____cdecl___HSTRING_______WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  evaluator._Space._Pfn[1] = (void (__fastcall *)())this;
  evaluator._Impl = (std::_Func_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > >,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&evaluator;
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
    &v21,
    &evaluator);
  v8 = v7;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&evaluator,
    v9);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&evaluator,
    v10);
  if ( &this->m_fileVersion != (lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *)v8 )
  {
    v12 = (details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *)v8->__vftable;
    v8->__vftable = 0LL;
    Myptr = p_m_fileVersion->m_state._Myptr;
    if ( v12 != p_m_fileVersion->m_state._Myptr )
    {
      if ( Myptr )
        details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
          Myptr,
          v11);
      p_m_fileVersion->m_state._Myptr = v12;
    }
  }
  if ( v21.m_state._Myptr )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
      v21.m_state._Myptr,
      v11);
  evaluator._Space._Pfn[0] = (void (__fastcall *)())std::_Func_impl_std::_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long____cdecl___HSTRING_______WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long____cdecl___HSTRING_______WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  evaluator._Space._Pfn[1] = (void (__fastcall *)())this;
  evaluator._Impl = (std::_Func_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > >,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&evaluator;
  lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
    &v21,
    &evaluator);
  v15 = v14;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&evaluator,
    v16);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&evaluator,
    v17);
  if ( p_m_culture != v15 )
  {
    v19 = v15->m_state._Myptr;
    v15->m_state._Myptr = 0LL;
    v20 = p_m_culture->m_state._Myptr;
    if ( v19 != p_m_culture->m_state._Myptr )
    {
      if ( v20 )
        details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
          v20,
          v18);
      p_m_culture->m_state._Myptr = v19;
    }
  }
  if ( v21.m_state._Myptr )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
      v21.m_state._Myptr,
      v18);
}
