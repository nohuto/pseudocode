/*
 * XREFs of ?RuntimeClassInitialize@ClickNote@@QEAAJXZ @ 0x1800223E8
 * Callers:
 *     ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180024650 (--$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800225E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenTailDockEvents@@@details@wil@@QEAAX_NW.c)
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x180023BD8 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNote::RuntimeClassInitialize(ClickNote *this, __int64 a2)
{
  char *v3; // rax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9[1] = -2LL;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenTailDockEvents>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_PenTailDockEvents>::GetImpl'::`2'::impl,
    a2);
  if ( this )
    v3 = (char *)this + 104;
  else
    v3 = 0LL;
  v9[0] = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<PenEventsAdapter,PenEventsAdapter,IClickNote * &>(&v8, v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  else
  {
    v6 = v8;
    v8 = 0LL;
    *((_QWORD *)this + 22) = v6;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (unsigned int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return (unsigned int)v5;
  }
  else
  {
    v10[0] = GUID_f9fe368b_8033_43a5_9e71_17f6f5385832;
    v10[1] = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             (ClickNote *)((char *)this + 40),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v10,
             1u);
  }
}
