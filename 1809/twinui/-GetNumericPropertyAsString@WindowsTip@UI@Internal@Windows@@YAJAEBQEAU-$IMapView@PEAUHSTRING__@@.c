/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803B03D0
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B29BC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18002A174 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x1803B02F8 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(_QWORD *a1, __int64 a2, HSTRING *a3)
{
  signed int NumericProperty; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // rax
  UINT32 v8; // r8d
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v10[4]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(a1, (const WCHAR *)L"rating", &v9);
  if ( NumericProperty < 0 )
  {
    v5 = 707LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NumericProperty);
    return (unsigned int)NumericProperty;
  }
  *(_QWORD *)v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NumericProperty = StringCchPrintfW(v10, 0xAuLL, (size_t *)L"%d", v9);
  if ( NumericProperty < 0 )
  {
    v5 = 710LL;
    goto LABEL_3;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v10[v7] );
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = v7;
  NumericProperty = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v7 <= 0xFFFFFFFF )
    NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, (const WCHAR *)v10, v8);
  if ( NumericProperty < 0 )
  {
    v5 = 711LL;
    goto LABEL_3;
  }
  return 0LL;
}
