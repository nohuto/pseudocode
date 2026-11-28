/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x18005FA2C
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005F854 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18005FDE8 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+38h] [rbp-20h]

  result = CObjectWithThreadUseDetection::InitApartmentId((CAppCrusher *)((char *)this + 120));
  if ( (int)result >= 0 )
  {
    v4 = 0LL;
    v3 = xmmword_1804C4DF0;
    v5 = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation((CAppCrusher *)((char *)this + 40), (__int64)&v3, 1uLL);
  }
  return result;
}
