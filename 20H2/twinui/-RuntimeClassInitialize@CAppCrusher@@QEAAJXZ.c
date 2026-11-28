/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x18005F64C
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005F474 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18005FA1C (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  result = CObjectWithThreadUseDetection::InitApartmentId((CAppCrusher *)((char *)this + 120));
  if ( (int)result >= 0 )
  {
    v3[0] = xmmword_18048B500;
    v3[1] = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation((CAppCrusher *)((char *)this + 40), (__int64)v3, 1uLL);
  }
  return result;
}
