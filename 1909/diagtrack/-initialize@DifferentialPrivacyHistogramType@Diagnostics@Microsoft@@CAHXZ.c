/*
 * XREFs of ?initialize@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CAHXZ @ 0x180008220
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_dynamic_initializer_for___force_initialization__ @ 0x180001240 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyHistogramType--_dynamic_initializ.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C8620 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyHistogramType::initialize(void)
{
  __int64 v0; // rdi
  unsigned __int64 i; // rbx
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 3; ++i )
    {
      v2 = off_180292CB0[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_array'::`2'::value
                + i * 8) = &`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_180292CB0[i];
      `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
