/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_____ptr64_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_____ptr64_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry____::_1_::catch$42 @ 0x1800D0AA5
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1800CAB4C (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_____ptr64_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_____ptr64_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry____::_1_::catch_42(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
