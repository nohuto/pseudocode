/*
 * XREFs of ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18034C070
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18034E1B4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180010E70 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x18034BF9C (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(_QWORD *a1, __int64 a2, HSTRING *a3)
{
  signed int NumericProperty; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // rax
  UINT32 v8; // r8d
  unsigned int v9; // [rsp+20h] [rbp-38h] BYREF
  wchar_t Buffer[4]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(a1, (const WCHAR *)L"rating", &v9);
  if ( NumericProperty < 0 )
  {
    v5 = 706LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NumericProperty);
    return (unsigned int)NumericProperty;
  }
  *(_QWORD *)Buffer = 0LL;
  v11 = 0LL;
  v12 = 0;
  NumericProperty = StringCchPrintfW(Buffer, 10LL, L"%d", v9);
  if ( NumericProperty < 0 )
  {
    v5 = 709LL;
    goto LABEL_3;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( Buffer[v7] );
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
    v8 = v7;
  NumericProperty = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v7 <= 0xFFFFFFFF )
    NumericProperty = Microsoft::WRL::Wrappers::HString::Set(a3, (const WCHAR *)Buffer, v8);
  if ( NumericProperty < 0 )
  {
    v5 = 710LL;
    goto LABEL_3;
  }
  return 0LL;
}
