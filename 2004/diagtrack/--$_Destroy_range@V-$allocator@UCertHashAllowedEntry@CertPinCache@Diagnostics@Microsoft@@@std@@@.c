/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@0AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x180246EF8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180247B00 (-_Destroy@-$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180249BA8 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 *     ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x180249D28 (--$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V-$.c)
 *     _std::vector_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_std::allocator_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry___::_Emplace_reallocate_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry__::_1_::catch$1 @ 0x1802C6251 (_std--vector_Microsoft--Diagnostics--CertPinCache--CertHashAllowedEntry_std--allocator_Microsoft.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::vector<unsigned char>::_Tidy(v3);
      v3 += 4;
    }
    while ( v3 != a2 );
  }
  return result;
}
