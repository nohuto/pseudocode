/*
 * XREFs of ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180092FDC
 * Callers:
 *     ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180092F34 (--$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800283AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180086CEC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall ExpansionExperienceController::RuntimeClassInitialize(ExpansionExperienceController *this)
{
  __int64 v1; // r9
  char *v3; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4[0] = GUID_db147050_dcbf_4699_abaf_273e512e2a91;
  v4[1] = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (ExpansionExperienceController *)((char *)this + 56),
                  (__int64)v4,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    (const unsigned __int16 *)0x1E,
    v1,
    0LL);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
