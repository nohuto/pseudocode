/*
 * XREFs of ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x180056FCC
 * Callers:
 *     ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003FF34 (--$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x180057130 (-GetRegValue@@YAXPEBG0KPEAK@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall COverrideScaling::RuntimeClassInitialize(COverrideScaling *this)
{
  HRESULT v2; // eax
  const wchar_t *v3; // rcx
  unsigned int v4; // ebx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  unsigned int smallScreenScaleFactor; // [rsp+20h] [rbp-48h] BYREF
  unsigned int verySmallScreenScaleFactor; // [rsp+24h] [rbp-44h] BYREF
  unsigned int tabletSmallScreenScaleFactor; // [rsp+28h] [rbp-40h] BYREF
  CImmersiveShellComponent::ISC_SERVICE v11; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v11.guidService = GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d;
  v11.punk = 0LL;
  *(_QWORD *)&v11.dwCookie = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         &v11,
         1u);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Cu, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v2);
    return v4;
  }
  else
  {
    GetRegValue(v3, c_szRegSmallScreenDefaultScale, 0x53u, &smallScreenScaleFactor);
    this->_smallScreenScaleFactor = smallScreenScaleFactor;
    GetRegValue(v5, c_szRegVerySmallScreenDefaultScale, 0x47u, &verySmallScreenScaleFactor);
    this->_verySmallScreenScaleFactor = verySmallScreenScaleFactor;
    GetRegValue(v6, c_szRegTabletSmallScreenDefaultScale, 0x53u, &tabletSmallScreenScaleFactor);
    this->_tabletSmallScreenScaleFactor = tabletSmallScreenScaleFactor;
    return 0LL;
  }
}
