/*
 * XREFs of ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B0594
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B29BC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x1803B00D4 (-GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__@@PEAVTa.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(_QWORD *a1, __int64 a2, HSTRING *a3)
{
  __int64 v5; // rax
  int ImagePathProperty; // ebx
  __int64 v7; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v10; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = L"tile";
  *a3 = 0LL;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (__int64)&v11,
         (const WCHAR **)&v10,
         (unsigned int)a3);
  ImagePathProperty = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(*(_QWORD *)*a1 + 64LL))(
                        *a1,
                        *(_QWORD *)(v5 + 24),
                        v9);
  if ( ImagePathProperty < 0 )
  {
    v7 = 647LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)ImagePathProperty);
    return (unsigned int)ImagePathProperty;
  }
  if ( v9[0] )
  {
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty(a1, (const WCHAR *)L"tile", a3);
    if ( ImagePathProperty < 0 )
    {
      v7 = 650LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
