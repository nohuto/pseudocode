/*
 * XREFs of ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x18000804C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_dynamic_initializer_for___force_initialization__ @ 0x180001320 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyAlgorithm--_dynamic_initializer_f.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E02C (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize(void)
{
  __int64 v0; // rbx
  unsigned __int64 i; // rdi
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 2; ++i )
    {
      v2 = off_1801F7D80[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value
                + i * 8) = &`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_1801F7D80[i];
      `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
