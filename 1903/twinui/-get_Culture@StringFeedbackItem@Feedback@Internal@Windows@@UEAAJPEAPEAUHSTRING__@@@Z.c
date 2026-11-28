/*
 * XREFs of ?get_Culture@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180243DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DuplicateHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x180239AF0 (-DuplicateHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Culture(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING__ **value)
{
  HSTRING__ *m_ptr; // rbx
  const char *v5; // r9
  const IUIElementSnapshot *Ptr; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v7; // rsi
  std::shared_ptr<ViewInfoAuto> *v8; // rax
  const wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v9; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v10; // rdi
  __int64 result; // rax
  std::shared_ptr<IUIElementSnapshot const > element; // [rsp+28h] [rbp-50h] BYREF
  char v13; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-38h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > culture; // [rsp+80h] [rbp+8h] BYREF
  HSTRING__ **v17; // [rsp+88h] [rbp+10h]
  HSTRING string; // [rsp+90h] [rbp+18h] BYREF

  v17 = value;
  m_ptr = 0LL;
  culture.m_ptr = 0LL;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&element,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&this->m_elementSnapshot);
  try
  {
    while ( !m_ptr )
    {
      Ptr = element._Ptr;
      if ( !element._Ptr )
        break;
      v7 = element._Ptr->GetCulture(element._Ptr, &string);
      if ( &culture != v7 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &culture,
          v7->m_ptr);
        v7->m_ptr = 0LL;
        m_ptr = culture.m_ptr;
      }
      if ( string )
        WindowsDeleteString(string);
      v8 = (std::shared_ptr<ViewInfoAuto> *)Ptr->GetParent(Ptr, (std::shared_ptr<IUIElementSnapshot const > *)&v13);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&element, v8);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
    }
    if ( element._Rep )
      std::_Ref_count_base::_Decref(element._Rep);
    if ( !m_ptr )
    {
      v9 = this->m_processSnapshot._Ptr->GetCulture(this->m_processSnapshot._Ptr);
      v10 = DuplicateHString(
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *)&string,
              v9->m_ptr);
      if ( &culture != v10 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &culture,
          v10->m_ptr);
        v10->m_ptr = 0LL;
        m_ptr = culture.m_ptr;
      }
      if ( string )
        WindowsDeleteString(string);
    }
    *value = m_ptr;
    result = 0LL;
  }
  catch ( ... )
  {
    *v17 = 0LL;
    LODWORD(culture.m_ptr) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               0xFBu,
                               "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                               v5);
    return LODWORD(culture.m_ptr);
  }
  return result;
}
