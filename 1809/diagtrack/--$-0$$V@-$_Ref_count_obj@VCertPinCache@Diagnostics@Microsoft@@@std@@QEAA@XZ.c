/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800F2254
 * Callers:
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F2AE4 (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EDF4 (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>::`vftable';
  memset_0((void *)(a1 + 16), 0, 0x78uLL);
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher((BCRYPT_ALG_HANDLE *)(a1 + 16));
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
