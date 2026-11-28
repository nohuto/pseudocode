/*
 * XREFs of ?initialize@HttpRequestDestructionReason@Diagnostics@Microsoft@@CAHXZ @ 0x18000890C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_HttpRequestDestructionReason::_dynamic_initializer_for___force_initialization__ @ 0x180001490 (Microsoft--Diagnostics--better_enums--_data_HttpRequestDestructionReason--_dynamic_initializer_f.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::HttpRequestDestructionReason::initialize(void)
{
  __int64 v0; // rbx
  unsigned __int64 i; // rdi
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_HttpRequestDestructionReason::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 3; ++i )
    {
      v2 = off_1801F7890[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::better_enums::_data_HttpRequestDestructionReason::_name_array'::`2'::value
                + i * 8) = &`Microsoft::Diagnostics::better_enums::_data_HttpRequestDestructionReason::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_1801F7890[i];
      `Microsoft::Diagnostics::better_enums::_data_HttpRequestDestructionReason::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::better_enums::_data_HttpRequestDestructionReason::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
