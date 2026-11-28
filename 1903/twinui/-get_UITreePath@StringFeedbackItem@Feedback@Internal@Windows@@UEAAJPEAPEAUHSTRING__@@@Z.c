/*
 * XREFs of ?get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180244630
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConcatenateHStrings@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@0@Z @ 0x180239A40 (-ConcatenateHStrings@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_UITreePath(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING__ **value)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v4; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v5; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v6; // rdi
  std::shared_ptr<ViewInfoAuto> *v7; // rax
  const char *v8; // r9
  HSTRING__ *m_ptr; // rax
  __int64 v10; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > path; // [rsp+20h] [rbp-88h] BYREF
  std::shared_ptr<IUIElementSnapshot const > parent; // [rsp+28h] [rbp-80h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > v13; // [rsp+38h] [rbp-70h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > result; // [rsp+40h] [rbp-68h] BYREF
  HSTRING string; // [rsp+48h] [rbp-60h] BYREF
  HSTRING__ **v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+58h] [rbp-50h]
  _BYTE v18[8]; // [rsp+60h] [rbp-48h] BYREF
  std::_Ref_count_base *v19; // [rsp+68h] [rbp-40h]
  Microsoft::WRL::Wrappers::HStringReference delimiter; // [rsp+70h] [rbp-38h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v17 = -2LL;
  v16 = value;
  try
  {
    delimiter.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&delimiter, L"/", 2u, 1u);
    this->m_elementSnapshot._Ptr->GetAutomationId(this->m_elementSnapshot._Ptr, &path);
    this->m_elementSnapshot._Ptr->GetParent(this->m_elementSnapshot._Ptr, &parent);
    while ( parent._Ptr )
    {
      v4 = parent._Ptr->GetAutomationId(parent._Ptr, &string);
      v5 = ConcatenateHStrings(&result, v4->m_ptr, delimiter.hstr_);
      v6 = ConcatenateHStrings(&v13, v5->m_ptr, path.m_ptr);
      if ( &path != v6 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &path,
          v6->m_ptr);
        v6->m_ptr = 0LL;
      }
      if ( v13.m_ptr )
        WindowsDeleteString(v13.m_ptr);
      if ( result.m_ptr )
        WindowsDeleteString(result.m_ptr);
      if ( string )
        WindowsDeleteString(string);
      v7 = (std::shared_ptr<ViewInfoAuto> *)parent._Ptr->GetParent(parent._Ptr, v18);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&parent, v7);
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
    }
    if ( parent._Rep )
      std::_Ref_count_base::_Decref(parent._Rep);
    m_ptr = path.m_ptr;
    path.m_ptr = 0LL;
    *value = m_ptr;
    if ( path.m_ptr )
      WindowsDeleteString(path.m_ptr);
    delimiter.hstr_ = 0LL;
    v10 = 0LL;
  }
  catch ( ... )
  {
    *v16 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x14Au,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v8);
  }
  return v10;
}
