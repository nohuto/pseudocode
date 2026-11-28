/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::_Emplace_reallocate_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch$1 @ 0x1802BD78F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1801DA4C0 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::_Emplace_reallocate_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
    *(_QWORD *)(a2 + 120),
    *(_QWORD *)(a2 + 112));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(32LL * *(_QWORD *)(a2 + 136)));
  throw;
}
