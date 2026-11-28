/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800CA7E8
 * Callers:
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB34C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4CC (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>(
        __int64 a1)
{
  __int64 v2; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>::`vftable';
  v2 = a1 + 16;
  memset_0((void *)(a1 + 16), 0, 0x78uLL);
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher((BCRYPT_ALG_HANDLE *)v2);
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  return a1;
}
