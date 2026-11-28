/*
 * XREFs of ??0?$lazy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@@QEAA@$$QEAV?$function@$$A6A?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ@std@@@Z @ 0x18023F268
 * Callers:
 *     make_lazy__lambda_5e020fdcf0fdea4ec7a6b5c9ad102e8e___ @ 0x18023E994 (make_lazy__lambda_5e020fdcf0fdea4ec7a6b5c9ad102e8e___.c)
 *     make_lazy__lambda_69398b72e31e58826695120fb14f1f4e___ @ 0x18023EA20 (make_lazy__lambda_69398b72e31e58826695120fb14f1f4e___.c)
 *     ??0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z @ 0x180244C08 (--0UIProcessSnapshot@@QEAA@KAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ??0?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@QEAA@$$QEAV?$function@$$A6A?AV?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@XZ@std@@@Z @ 0x18023F2D4 (--0-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Co.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *this,
        std::function<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > __cdecl(void)> *evaluator)
{
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v4; // rcx
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v5; // rax

  v4 = (details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *)operator new(0x30uLL);
  v5 = 0LL;
  if ( v4 )
    details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>(
      v4,
      evaluator);
  this->m_state._Myptr = v5;
}
