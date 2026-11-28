/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x180042A98
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180042A04 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18008B4B8 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

HRESULT __fastcall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  HRESULT result; // eax
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  result = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( result >= 0 )
  {
    prgServices.punk = 0LL;
    prgServices.guidService = *(_GUID *)&SID_AppCrusher_1.Revision;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >,
             &prgServices,
             1u);
  }
  return result;
}
