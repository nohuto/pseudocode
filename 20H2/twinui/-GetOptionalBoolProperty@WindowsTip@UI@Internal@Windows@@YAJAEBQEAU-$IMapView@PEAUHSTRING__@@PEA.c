/*
 * XREFs of ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z @ 0x18039CAD8
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18039F5E4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEA_N@Z @ 0x18039BF64 (-GetBoolProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTargete.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(_QWORD *a1, const WCHAR *a2, bool *a3)
{
  HSTRING_HEADER *v6; // rax
  int BoolProperty; // ebx
  __int64 v8; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v12; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = a2;
  *a3 = 0;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11, (unsigned int)a3);
  BoolProperty = (*(__int64 (__fastcall **)(_QWORD, PVOID, _BYTE *))(*(_QWORD *)*a1 + 64LL))(
                   *a1,
                   v6[1].Reserved.Reserved1,
                   v10);
  if ( BoolProperty < 0 )
  {
    v8 = 728LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)BoolProperty);
    return (unsigned int)BoolProperty;
  }
  if ( v10[0] )
  {
    BoolProperty = Windows::Internal::UI::WindowsTip::GetBoolProperty(a1, a2, a3);
    if ( BoolProperty < 0 )
    {
      v8 = 731LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
