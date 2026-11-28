/*
 * XREFs of ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x1801922BC
 * Callers:
 *     ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180191E4C (--$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 */

__int64 __fastcall ExpansionExperienceController::RuntimeClassInitialize(ExpansionExperienceController *this)
{
  __int64 v1; // r9
  char *v3; // [rsp+30h] [rbp-38h] BYREF
  GUID v4; // [rsp+38h] [rbp-30h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  v4 = GUID_db147050_dcbf_4699_abaf_273e512e2a91;
  v6 = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (ExpansionExperienceController *)((char *)this + 56),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v4,
                  1LL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    (const unsigned __int16 *)0x1E,
    v1,
    0LL);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
