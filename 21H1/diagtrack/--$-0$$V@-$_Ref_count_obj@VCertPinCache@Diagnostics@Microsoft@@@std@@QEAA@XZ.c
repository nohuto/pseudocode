/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180155970
 * Callers:
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801558E8 (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E6B4 (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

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
