/*
 * XREFs of ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FD94
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F0D8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800EB200 (--$-0$$V@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6020 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054844 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher(
        BCRYPT_ALG_HANDLE *phAlgorithm)
{
  BCRYPT_ALG_HANDLE *v2; // rsi
  BCRYPT_ALG_HANDLE v3; // rbp
  DWORD LastError; // ebx
  NTSTATUS v5; // eax
  BCRYPT_HASH_HANDLE v6; // rbp
  DWORD v7; // ebx
  NTSTATUS Hash; // eax
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *phAlgorithm = 0LL;
  v2 = phAlgorithm + 1;
  phAlgorithm[1] = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(phAlgorithm + 2), 2);
  v3 = *phAlgorithm;
  if ( *phAlgorithm )
  {
    LastError = GetLastError();
    BCryptCloseAlgorithmProvider(v3, 0);
    SetLastError(LastError);
  }
  *phAlgorithm = 0LL;
  v5 = BCryptOpenAlgorithmProvider(phAlgorithm, L"SHA256", 0LL, 0x20u);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x361,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v5,
      v10);
    __debugbreak();
  }
  v6 = *v2;
  if ( *v2 )
  {
    v7 = GetLastError();
    BCryptDestroyHash(v6);
    SetLastError(v7);
  }
  *v2 = 0LL;
  Hash = BCryptCreateHash(*phAlgorithm, v2, 0LL, 0, 0LL, 0, 0x20u);
  if ( Hash < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x362,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)Hash,
      v11);
  return phAlgorithm;
}
