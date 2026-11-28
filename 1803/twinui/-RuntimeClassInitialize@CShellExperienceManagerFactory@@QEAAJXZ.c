/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180192D90
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180192664 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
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
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v4,
                  1LL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const unsigned __int16 *)0x95,
    v1,
    0LL);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      151LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
