/*
 * XREFs of ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E6B4
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180155970 (--$-0$$V@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017DCC8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180234D98 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x1801077C0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180151758 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180181070 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher(
        BCRYPT_ALG_HANDLE *phAlgorithm)
{
  BCRYPT_ALG_HANDLE *v2; // rdi
  NTSTATUS v3; // eax
  NTSTATUS Hash; // eax
  int v6; // [rsp+20h] [rbp-20h]
  int v7; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v9; // [rsp+68h] [rbp+28h] BYREF
  DWORD LastError; // [rsp+6Ch] [rbp+2Ch]
  BCRYPT_HASH_HANDLE v11; // [rsp+70h] [rbp+30h] BYREF
  NTSTATUS (__stdcall *v12)(BCRYPT_HASH_HANDLE); // [rsp+78h] [rbp+38h] BYREF

  *phAlgorithm = 0LL;
  v2 = phAlgorithm + 1;
  phAlgorithm[1] = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(phAlgorithm + 2), 2);
  if ( *phAlgorithm )
  {
    v11 = *phAlgorithm;
    v9 = 0;
    LastError = GetLastError();
    v12 = (NTSTATUS (__stdcall *)(BCRYPT_HASH_HANDLE))wilp::CloseCryptProvider;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v9);
  }
  *phAlgorithm = 0LL;
  v3 = BCryptOpenAlgorithmProvider(phAlgorithm, L"SHA256", 0LL, 0x20u);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x362,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v3,
      v6);
    __debugbreak();
  }
  if ( *v2 )
  {
    v11 = *v2;
    v9 = 0;
    LastError = GetLastError();
    v12 = BCryptDestroyHash;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v9);
  }
  *v2 = 0LL;
  Hash = BCryptCreateHash(*phAlgorithm, v2, 0LL, 0, 0LL, 0, 0x20u);
  if ( Hash < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x363,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)Hash,
      v7);
  return phAlgorithm;
}
