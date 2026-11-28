/*
 * XREFs of ?GetValue@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1802470F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180239BC0 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ??$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationValuePattern@@@WRL@Microsoft@@HH@Z @ 0x180246598 (--$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomation.c)
 */

// Hidden C++ exception states: #wind=2
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall UIElementSnapshot::GetValue(
        UIElementSnapshot *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result,
        int a3,
        int a4)
{
  wchar_t *m_ptr; // rdx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > value; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationValuePattern> valuePattern; // [rsp+58h] [rbp+20h] BYREF

  UIElementSnapshot::_TryGetPattern<IUIAutomationValuePattern>(
    this,
    (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valuePattern,
    a3,
    a4);
  m_ptr = 0LL;
  value.m_ptr = 0LL;
  if ( valuePattern.ptr_ )
  {
    v6 = valuePattern.ptr_->get_CachedValue(valuePattern.ptr_, (wchar_t **)&value);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x85u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v6);
      __debugbreak();
    }
    m_ptr = value.m_ptr;
  }
  HStringFromBSTR(result, m_ptr);
  if ( value.m_ptr )
    SysFreeString(value.m_ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valuePattern);
  return result;
}
