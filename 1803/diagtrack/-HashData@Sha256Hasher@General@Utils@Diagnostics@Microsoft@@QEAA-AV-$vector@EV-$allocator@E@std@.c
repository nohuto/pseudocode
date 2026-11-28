/*
 * XREFs of ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@V?$span@E$0?0@gsl@@@Z @ 0x18004ECFC
 * Callers:
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004EE20 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0C84 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x18017B5C4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBEAEBV?$allocator@E@1@@Z @ 0x18004BBB0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@_KAEBEAEBV-$allocator@E@1@@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180050854 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::General::Sha256Hasher::HashData(__int64 a1, __int64 a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  NTSTATUS v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int8 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]
  __int64 v16; // [rsp+60h] [rbp+18h]

  v15 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v16 = a1 + 16;
  v7 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v7 )
    std::_Throw_C_error(v7);
  v8 = BCryptHashData(*(BCRYPT_HASH_HANDLE *)(a1 + 8), *(PUCHAR *)(a3 + 8), *(_DWORD *)a3, 0);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x336,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v8,
      0);
    __debugbreak();
  }
  v14 = 0;
  std::vector<unsigned char>::vector<unsigned char>(a2, v9, &v14);
  v10 = BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)(a1 + 8), *(PUCHAR *)a2, *(_DWORD *)(a2 + 8) - *(_DWORD *)a2, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x33B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v10,
      1);
  v11 = _Mtx_unlock(v6);
  if ( v11 )
    std::_Throw_C_error(v11);
  return a2;
}
