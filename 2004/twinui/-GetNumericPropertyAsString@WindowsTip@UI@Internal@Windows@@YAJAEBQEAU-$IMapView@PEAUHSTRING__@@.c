/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18039BE58
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18039EA54 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800267FC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800550F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x18039BD80 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(_QWORD *a1, __int64 a2, HSTRING *a3)
{
  int NumericProperty; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v9[8]; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(a1, (const WCHAR *)L"rating", &v8);
  if ( NumericProperty >= 0 )
  {
    v10 = 0;
    *(_OWORD *)v9 = 0LL;
    NumericProperty = StringCchPrintfW(v9, 0xAuLL, (size_t *)L"%d", v8);
    if ( NumericProperty >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v9[v6] );
      if ( v6 > 0xFFFFFFFF )
      {
        NumericProperty = -2147024362;
      }
      else
      {
        NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, (const WCHAR *)v9, v6);
        if ( NumericProperty >= 0 )
          return 0LL;
      }
      v5 = 708LL;
    }
    else
    {
      v5 = 707LL;
    }
  }
  else
  {
    v5 = 704LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NumericProperty);
  return (unsigned int)NumericProperty;
}
