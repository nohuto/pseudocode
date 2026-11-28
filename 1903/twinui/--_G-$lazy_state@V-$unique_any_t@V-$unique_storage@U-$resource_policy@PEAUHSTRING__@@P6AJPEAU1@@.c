/*
 * XREFs of ??_G?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@QEAAPEAXI@Z @ 0x180244EFC
 * Callers:
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180244C08 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 *     ??1?$lazy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@@QEAA@XZ @ 0x180244EA0 (--1-$lazy@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-Win.c)
 *     ??_EUIProcessSnapshot@@UEAAPEAXI@Z @ 0x180244FD0 (--_EUIProcessSnapshot@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??_G?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAXI@Z @ 0x180244F78 (--_G-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDel.c)
 */

details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *__fastcall details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
        details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *this,
        int a2)
{
  _BOOL8 v3; // rdx
  _BOOL8 v4; // rdx
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  if ( InitOnceBeginInitialize(&this->m_evaluated, 1u, &v6, 0LL) )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::`scalar deleting destructor'(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *)&this->40,
      0);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&this->m_evaluator,
    v3);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&this->m_evaluator,
    v4);
  operator delete(this);
  return this;
}
