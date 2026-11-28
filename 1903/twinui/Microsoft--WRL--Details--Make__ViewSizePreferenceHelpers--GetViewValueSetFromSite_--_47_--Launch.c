/*
 * XREFs of Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___ @ 0x18014925C
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004D3A4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext::LaunchUIContext @ 0x18014946C (_ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_47_--LaunchUIContext--LaunchUIContext.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 */

Microsoft::WRL::ComPtr<`ViewSizePreferenceHelpers::GetViewValueSetFromSite'::`47'::LaunchUIContext> *__fastcall Microsoft::WRL::Details::Make__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_Windows::Foundation::Collections::IPropertySet___(
        Microsoft::WRL::ComPtr<`ViewSizePreferenceHelpers::GetViewValueSetFromSite'::`47'::LaunchUIContext> *result,
        Windows::Foundation::Collections::IPropertySet **<args_0>)
{
  Windows::Foundation::Collections::IPropertySet *v3; // rax
  ViewSizePreferenceHelpers::GetViewValueSetFromSite::__l47::LaunchUIContext *v4; // rax
  ViewSizePreferenceHelpers::GetViewValueSetFromSite::__l47::LaunchUIContext *v5; // rdi

  result->ptr_ = 0LL;
  v3 = (Windows::Foundation::Collections::IPropertySet *)operator new(0x38uLL, &std::nothrow);
  if ( v3 )
  {
    ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext::LaunchUIContext(v3);
    v5 = v4;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
