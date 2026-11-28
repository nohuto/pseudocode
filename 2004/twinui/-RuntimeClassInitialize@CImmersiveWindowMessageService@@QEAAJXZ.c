/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x18005FBD8
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800607D8 (--$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002791C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18005FDBC (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RuntimeClassInitialize(CImmersiveWindowMessageService *this)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v3[0] = IID_IImmersiveWindowMessageService;
  v3[1] = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveWindowMessageService *)((char *)this + 40),
             (__int64)v3,
             1uLL);
  if ( (int)result >= 0 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveWindowMessageService *)((char *)this + 160));
  return result;
}
