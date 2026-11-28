/*
 * XREFs of ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGHPEAH@Z @ 0x18039C0D0
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18039EA54 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003FE60 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x18039BD80 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  HSTRING_HEADER *v6; // rax
  int NumericProperty; // ebx
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v11; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v12; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = L"findAnchorRetry";
  *a4 = 0;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)&v11, a3);
  NumericProperty = (*(__int64 (__fastcall **)(_QWORD, PVOID, _BYTE *))(*(_QWORD *)*a1 + 64LL))(
                      *a1,
                      v6[1].Reserved.Reserved1,
                      v10);
  if ( NumericProperty < 0 )
  {
    v8 = 684LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NumericProperty);
    return (unsigned int)NumericProperty;
  }
  if ( v10[0] )
  {
    NumericProperty = Windows::Internal::UI::WindowsTip::GetNumericProperty(a1, (const WCHAR *)L"findAnchorRetry", a4);
    if ( NumericProperty < 0 )
    {
      v8 = 687LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
