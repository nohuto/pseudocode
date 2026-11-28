/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1803B2918
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B29BC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@wil@@SA_NXZ @ 0x1800AE7CC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport.c)
 *     wcscmp_0 @ 0x1800B1CAA (wcscmp_0.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(
        HSTRING *this,
        struct Microsoft::WRL::Wrappers::HString *a2,
        enum Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *a3)
{
  const WCHAR *StringRawBuffer; // rsi
  LPCWCH *v5; // rbx
  __int64 v6; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(*this, 0LL);
  v5 = (LPCWCH *)&unk_1804623F0;
  while ( CompareStringOrdinal(v5[1], -1, StringRawBuffer, -1, 1) != 2
       || !wcscmp_0((const wchar_t *)v5[1], L"largeImageAndTwoButton")
       && !wil::Feature<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(v6) )
  {
    v5 += 2;
    if ( v5 == (LPCWCH *)&TabletModeToast::s_appId )
      return 2147943568LL;
  }
  *(_DWORD *)a2 = *(_DWORD *)v5;
  return 0LL;
}
