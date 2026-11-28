/*
 * XREFs of ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800140E0
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005911C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D5E40 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801FC754 (--$-0$$V@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18003AFDC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x180041CDC (--0mutex@std@@QEAA@XZ.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005E694 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(BCRYPT_ALG_HANDLE *phAlgorithm)
{
  BCRYPT_ALG_HANDLE *v2; // rdi
  BCRYPT_ALG_HANDLE v3; // rsi
  NTSTATUS v4; // eax
  BCRYPT_HASH_HANDLE v5; // rsi
  NTSTATUS Hash; // eax
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v11; // [rsp+68h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+6Ch] [rbp+14h]

  *phAlgorithm = 0LL;
  v2 = phAlgorithm + 1;
  phAlgorithm[1] = 0LL;
  std::mutex::mutex((std::mutex *)(phAlgorithm + 2));
  v3 = *phAlgorithm;
  if ( *phAlgorithm )
  {
    v11 = 0;
    LastError = GetLastError();
    BCryptCloseAlgorithmProvider(v3, 0);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  *phAlgorithm = 0LL;
  v4 = BCryptOpenAlgorithmProvider(phAlgorithm, L"SHA256", 0LL, 0x20u);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Sha256Hasher.h",
      (const char *)(unsigned int)v4,
      v8);
    __debugbreak();
  }
  v5 = *v2;
  if ( *v2 )
  {
    v11 = 0;
    LastError = GetLastError();
    BCryptDestroyHash(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  *v2 = 0LL;
  Hash = BCryptCreateHash(*phAlgorithm, v2, 0LL, 0, 0LL, 0, 0x20u);
  if ( Hash < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Sha256Hasher.h",
      (const char *)(unsigned int)Hash,
      v9);
    __debugbreak();
  }
  return phAlgorithm;
}
