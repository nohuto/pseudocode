/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x180060614
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180060024 (--$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800607F4 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RuntimeClassInitialize(CImmersiveWindowMessageService *this)
{
  __int64 result; // rax
  GUID v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v5 = 0LL;
  v3 = IID_IImmersiveWindowMessageService;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveWindowMessageService *)((char *)this + 40),
             (__int64)&v3,
             1uLL);
  if ( (int)result >= 0 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveWindowMessageService *)((char *)this + 160));
  return result;
}
