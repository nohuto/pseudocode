/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1800CAB4C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_____ptr64_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_____ptr64_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry____::_1_::catch$42 @ 0x1800D0AA5 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--CertPinCache--CertHashAllowedEntr.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<unsigned char>::_Tidy(v3);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
