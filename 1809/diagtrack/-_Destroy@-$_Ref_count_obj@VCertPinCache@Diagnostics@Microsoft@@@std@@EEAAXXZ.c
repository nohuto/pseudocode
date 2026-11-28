/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800F3270
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CertPinCache>::_Destroy(_QWORD *a1)
{
  Microsoft::Diagnostics::Utils::General::Sha256Hasher *v1; // rdi
  char *v2; // rbx
  char *v3; // rsi

  v1 = (Microsoft::Diagnostics::Utils::General::Sha256Hasher *)(a1 + 2);
  v2 = (char *)a1[14];
  if ( v2 )
  {
    v3 = (char *)a1[15];
    if ( v2 != v3 )
    {
      do
      {
        std::vector<unsigned char>::_Tidy((__int64)v2);
        v2 += 32;
      }
      while ( v2 != v3 );
      v2 = (char *)*((_QWORD *)v1 + 12);
    }
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)v1 + 14) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)v1 + 12) = 0LL;
    *((_QWORD *)v1 + 13) = 0LL;
    *((_QWORD *)v1 + 14) = 0LL;
  }
  Microsoft::Diagnostics::Utils::General::Sha256Hasher::~Sha256Hasher(v1);
}
