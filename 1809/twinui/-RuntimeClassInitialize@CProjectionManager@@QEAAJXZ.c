/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x18001D848
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001D0E4 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  unsigned int v1; // r9d
  unsigned __int64 *v3; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v4; // [rsp+30h] [rbp-38h] BYREF
  GUID v5; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  *((_QWORD *)this + 32) = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v5 = IID_IProjectionManager;
  LODWORD(v4) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CProjectionManager *)((char *)this + 72),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v5,
                  1u);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v4,
    L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const unsigned __int16 *)0xF4,
    v1,
    0LL,
    v3,
    v4);
  return (unsigned int)v4;
}
