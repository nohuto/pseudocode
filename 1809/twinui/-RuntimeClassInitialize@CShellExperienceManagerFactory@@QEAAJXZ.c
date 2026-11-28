/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180088EAC
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180088DF4 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::RuntimeClassInitialize(CShellExperienceManagerFactory *this)
{
  __int64 v1; // r9
  char *v3; // [rsp+30h] [rbp-38h] BYREF
  GUID v4; // [rsp+38h] [rbp-30h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  v4 = GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5;
  v6 = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CShellExperienceManagerFactory *)((char *)this + 48),
                  (__int64)&v4,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const unsigned __int16 *)0x9A,
    v1,
    0LL);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
