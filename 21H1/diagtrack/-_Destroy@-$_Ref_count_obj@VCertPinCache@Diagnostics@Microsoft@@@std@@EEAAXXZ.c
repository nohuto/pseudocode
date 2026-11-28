/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801DA8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1801DA4C0 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::Utils::General::Sha256Hasher *v1; // rbx
  char *v2; // rdi

  v1 = (Microsoft::Diagnostics::Utils::General::Sha256Hasher *)(a1 + 16);
  v2 = *(char **)(a1 + 112);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
      *(_QWORD *)(a1 + 112),
      *(_QWORD *)(a1 + 120));
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)v1 + 14) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)v1 + 12) = 0LL;
    *((_QWORD *)v1 + 13) = 0LL;
    *((_QWORD *)v1 + 14) = 0LL;
  }
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::~Sha256Hasher(v1);
}
