/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800D0A28
 * Callers:
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800D0ACC (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *,std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h]
  __int64 v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 16;
      v4 = a1 - a3;
      do
      {
        *(_QWORD *)a3 = 0LL;
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)(v4 + a3);
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(v3 - 8);
        *(_QWORD *)(a3 + 16) = *(_QWORD *)v3;
        *(_QWORD *)(v4 + a3) = 0LL;
        *(_QWORD *)(v3 - 8) = 0LL;
        *(_QWORD *)v3 = 0LL;
        *(_BYTE *)(a3 + 24) = *(_BYTE *)(v3 + 8);
        a3 += 32LL;
        v6 = a3;
        v3 += 32LL;
      }
      while ( v4 + a3 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(v7, v6);
    throw;
  }
  return a3;
}
