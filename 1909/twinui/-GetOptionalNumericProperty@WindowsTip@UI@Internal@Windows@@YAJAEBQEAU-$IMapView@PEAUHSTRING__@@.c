/*
 * XREFs of ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGHPEAH@Z @ 0x1803D57BC
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D81A4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAH@Z @ 0x1803D5470 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTarg.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  __int64 v6; // rax
  int NumericProperty; // ebx
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v11; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = L"findAnchorRetry";
  *a4 = 0;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v12, (const WCHAR **)&v11, a3);
  NumericProperty = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)*a1 + 64LL))(
                      *a1,
                      *(_QWORD *)(v6 + 24),
                      v10);
  if ( NumericProperty < 0 )
  {
    v8 = 687LL;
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
      v8 = 690LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
