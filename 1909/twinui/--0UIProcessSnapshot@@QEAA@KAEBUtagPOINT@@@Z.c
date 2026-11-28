/*
 * XREFs of ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180243944
 * Callers:
 *     ??$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA?AV?$shared_ptr@VUIProcessSnapshot@@@0@AEAKAEBUtagPOINT@@@Z @ 0x18024379C (--$make_shared@VUIProcessSnapshot@@AEAKAEBUtagPOINT@@@std@@YA-AV-$shared_ptr@VUIProcessSnapshot@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??0?$lazy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@@QEAA@$$QEAV?$function@$$A6A?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ@std@@@Z @ 0x18023DEF8 (--0-$lazy@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-Win.c)
 *     ??_G?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@QEAAPEAXI@Z @ 0x180243C3C (--_G-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 *     ?_GetProcessFileName@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1802446E0 (-_GetProcessFileName@UIProcessSnapshot@@CA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?_GetResourceMapper@UIProcessSnapshot@@CA?AV?$ComPtr@UIResourceMapper@@@WRL@Microsoft@@K@Z @ 0x1802447EC (-_GetResourceMapper@UIProcessSnapshot@@CA-AV-$ComPtr@UIResourceMapper@@@WRL@Microsoft@@K@Z.c)
 */

// Hidden C++ exception states: #wind=12
UIProcessSnapshot *__fastcall UIProcessSnapshot::UIProcessSnapshot(
        UIProcessSnapshot *this,
        unsigned int a2,
        const struct tagPOINT *a3)
{
  __int64 *v5; // rsi
  __int64 *v6; // r14
  UIProcessSnapshot *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v18[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+40h] [rbp-30h] BYREF
  UIProcessSnapshot *v20; // [rsp+48h] [rbp-28h]
  __int64 (__fastcall ***v21)(); // [rsp+58h] [rbp-18h]

  v18[1] = -2LL;
  v18[2] = (__int64)this;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &UIProcessSnapshot::`vftable';
  *((_DWORD *)this + 6) = a2;
  *(struct tagPOINT *)((char *)this + 28) = *a3;
  UIProcessSnapshot::_GetResourceMapper((char *)this + 40);
  UIProcessSnapshot::_GetProcessFileName((char *)this + 48, a2);
  v5 = (__int64 *)((char *)this + 56);
  *((_QWORD *)this + 7) = 0LL;
  v6 = (__int64 *)((char *)this + 64);
  *((_QWORD *)this + 8) = 0LL;
  v19 = off_18047AA68;
  v20 = this;
  v21 = &v19;
  v7 = (UIProcessSnapshot *)lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(v18);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)&v19,
    v8);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)&v19,
    v9);
  if ( (UIProcessSnapshot *)((char *)this + 56) != v7 )
  {
    v10 = *(_QWORD *)v7;
    *(_QWORD *)v7 = 0LL;
    v11 = *v5;
    if ( v10 != *v5 )
    {
      if ( v11 )
        details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(v11);
      *v5 = v10;
    }
  }
  if ( v18[0] )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(v18[0]);
  v19 = off_18047AAA0;
  v20 = this;
  v21 = &v19;
  v12 = lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(v18);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)&v19,
    v13);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)&v19,
    v14);
  if ( v6 != v12 )
  {
    v15 = *v12;
    *v12 = 0LL;
    v16 = *v6;
    if ( v15 != *v6 )
    {
      if ( v16 )
        details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(v16);
      *v6 = v15;
    }
  }
  if ( v18[0] )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(v18[0]);
  return this;
}
