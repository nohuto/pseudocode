/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1803D2F70
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@wil@@SA_NXZ @ 0x1800C5294 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport.c)
 *     wcscmp_0 @ 0x1800C7AAA (wcscmp_0.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(
        Microsoft::WRL::Wrappers::HString *templateName,
        Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *templateType)
{
  const wchar_t *StringRawBuffer; // rsi
  const Windows::Internal::UI::WindowsTip::WindowsTipTemplateNameMapping *v4; // rbx
  bool v5; // cl

  StringRawBuffer = WindowsGetStringRawBuffer(templateName->hstr_, 0LL);
  v4 = Windows::Internal::UI::WindowsTip::c_windowsTipTemplateNameMap;
  while ( CompareStringOrdinal(v4->name, -1, StringRawBuffer, -1, 1) != 2
       || !wcscmp_0(v4->name, L"largeImageAndTwoButton")
       && !wil::Feature<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(v5) )
  {
    if ( ++v4 == (const Windows::Internal::UI::WindowsTip::WindowsTipTemplateNameMapping *)&RearrangeAutoScrollEvent::RearrangeAutoScroll )
      return 2147943568LL;
  }
  *templateType = v4->templateType;
  return 0LL;
}
