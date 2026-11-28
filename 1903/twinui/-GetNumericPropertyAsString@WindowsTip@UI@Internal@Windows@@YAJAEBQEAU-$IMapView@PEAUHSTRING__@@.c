/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803D03B8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005C2DC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x1803D02E0 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
        Windows::Foundation::Collections::IMapView<HSTRING__ *,Windows::Services::TargetedContent::TargetedContentValue *> *const *properties,
        const wchar_t *stringValue,
        Microsoft::WRL::Wrappers::HString *a3)
{
  HRESULT NumericProperty; // ebx
  unsigned int v5; // edx
  unsigned __int64 v6; // rax
  int numValue; // [rsp+20h] [rbp-38h] BYREF
  wchar_t string[12]; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(properties, (wchar_t *)L"rating", &numValue);
  if ( NumericProperty >= 0 )
  {
    memset(string, 0, 20);
    NumericProperty = StringCchPrintfW(string, 0xAuLL, (wchar_t *)L"%d", (unsigned int)numValue);
    if ( NumericProperty >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( string[v6] );
      if ( v6 > 0xFFFFFFFF )
      {
        NumericProperty = -2147024362;
      }
      else
      {
        NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, string, v6);
        if ( NumericProperty >= 0 )
          return 0LL;
      }
      v5 = 711;
    }
    else
    {
      v5 = 710;
    }
  }
  else
  {
    v5 = 707;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    NumericProperty);
  return (unsigned int)NumericProperty;
}
