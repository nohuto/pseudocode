/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x18034E120
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18034E1B4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@wil@@SA_NXZ @ 0x180063AD0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport.c)
 *     wcscmp_0 @ 0x180065F7A (wcscmp_0.c)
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
  v5 = (LPCWCH *)&unk_180404330;
  while ( CompareStringOrdinal(v5[1], -1, StringRawBuffer, -1, 1) != 2
       || !wcscmp_0((const wchar_t *)v5[1], L"largeImageAndTwoButton")
       && !wil::Feature<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(v6) )
  {
    v5 += 2;
    if ( v5 == (LPCWCH *)&`CRegistryChangeListener::QueryInterface'::`2'::qit )
      return 2147943568LL;
  }
  *(_DWORD *)a2 = *(_DWORD *)v5;
  return 0LL;
}
