/*
 * XREFs of ?initialize@ScriptVariantType@@CAHXZ @ 0x180008C44
 * Callers:
 *     better_enums::_data_ScriptVariantType::_dynamic_initializer_for___force_initialization__ @ 0x180001520 (better_enums--_data_ScriptVariantType--_dynamic_initializer_for___force_initialization__.c)
 * Callees:
 *     <none>
 */

__int64 ScriptVariantType::initialize(void)
{
  __int64 v0; // rbx
  unsigned __int64 i; // rdi
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`better_enums::_data_ScriptVariantType::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 4; ++i )
    {
      v2 = off_180263380[i];
      *(_QWORD *)((char *)&`better_enums::_data_ScriptVariantType::_name_array'::`2'::value + i * 8) = &`better_enums::_data_ScriptVariantType::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_180263380[i];
      `better_enums::_data_ScriptVariantType::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `better_enums::_data_ScriptVariantType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
