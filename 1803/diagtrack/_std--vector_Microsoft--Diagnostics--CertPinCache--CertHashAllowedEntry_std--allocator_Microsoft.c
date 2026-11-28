/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::emplace_back_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch$151 @ 0x1800D0C26
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::emplace_back_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch_151(
        __int64 a1,
        __int64 a2)
{
  std::vector<unsigned char>::_Tidy(*(_QWORD *)(a2 + 136) + 32LL * *(_QWORD *)(a2 + 128));
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x20uLL);
  throw;
}
