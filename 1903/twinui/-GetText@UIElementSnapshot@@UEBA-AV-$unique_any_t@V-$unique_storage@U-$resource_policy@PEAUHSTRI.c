/*
 * XREFs of ?GetText@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18014F7F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180239BC0 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ??$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationTextPattern@@@WRL@Microsoft@@HH@Z @ 0x1802464A0 (--$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomationT.c)
 */

// Hidden C++ exception states: #wind=3
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall UIElementSnapshot::GetText(
        UIElementSnapshot *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result,
        int a3,
        int a4)
{
  wchar_t *m_ptr; // rdx
  IUIAutomationTextPattern *ptr; // rbx
  HRESULT (__fastcall *get_DocumentRange)(IUIAutomationTextPattern *, IUIAutomationTextRange **); // rdi
  HRESULT v8; // eax
  IUIAutomationTextRange *v9; // rbx
  HRESULT (__fastcall *GetText)(IUIAutomationTextRange *, int, wchar_t **); // rdi
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IUIAutomationTextPattern> textPattern; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IUIAutomationTextRange> range; // [rsp+60h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > text; // [rsp+68h] [rbp+38h] BYREF

  v14 = -2LL;
  UIElementSnapshot::_TryGetPattern<IUIAutomationTextPattern>(
    this,
    (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&textPattern,
    a3,
    a4);
  m_ptr = 0LL;
  text.m_ptr = 0LL;
  ptr = textPattern.ptr_;
  if ( textPattern.ptr_ )
  {
    range.ptr_ = 0LL;
    get_DocumentRange = textPattern.ptr_->get_DocumentRange;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&range);
    v8 = get_DocumentRange(ptr, &range.ptr_);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x72u, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v8);
      __debugbreak();
    }
    v9 = range.ptr_;
    if ( range.ptr_ )
    {
      GetText = range.ptr_->GetText;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &text,
        0LL);
      v11 = GetText(v9, -1, &text.m_ptr);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x75u,
          "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
          v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&range);
    m_ptr = text.m_ptr;
  }
  HStringFromBSTR(result, m_ptr);
  if ( text.m_ptr )
    SysFreeString(text.m_ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&textPattern);
  return result;
}
