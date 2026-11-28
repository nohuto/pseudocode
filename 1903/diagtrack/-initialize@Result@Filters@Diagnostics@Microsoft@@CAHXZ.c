/*
 * XREFs of ?initialize@Result@Filters@Diagnostics@Microsoft@@CAHXZ @ 0x1800091CC
 * Callers:
 *     Microsoft::Diagnostics::Filters::better_enums::_data_Result::_dynamic_initializer_for___force_initialization__ @ 0x1800014F0 (Microsoft--Diagnostics--Filters--better_enums--_data_Result--_dynamic_initializer_for___force_in.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::Filters::Result::initialize(void)
{
  __int64 v0; // rdi
  unsigned __int64 i; // rbx
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::Filters::better_enums::_data_Result::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 4; ++i )
    {
      v2 = off_18028E850[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::Filters::better_enums::_data_Result::_name_array'::`2'::value + i * 8) = &`Microsoft::Diagnostics::Filters::better_enums::_data_Result::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_18028E850[i];
      `Microsoft::Diagnostics::Filters::better_enums::_data_Result::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::Filters::better_enums::_data_Result::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
