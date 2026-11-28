/*
 * XREFs of ?initialize@TraceSlotType@Diagnostics@Microsoft@@CAHXZ @ 0x180009D5C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_dynamic_initializer_for___force_initialization__ @ 0x1800016E0 (Microsoft--Diagnostics--better_enums--_data_TraceSlotType--_dynamic_initializer_for___force_init.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18018E1F0 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::TraceSlotType::initialize(void)
{
  __int64 v0; // rdi
  unsigned __int64 i; // rbx
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 4; ++i )
    {
      v2 = off_18028F090[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_array'::`2'::value + i * 8) = &`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_18028F090[i];
      `Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
