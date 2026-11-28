/*
 * XREFs of ?initialize@SettingsRegistrationType@Diagnostics@Microsoft@@CAHXZ @ 0x180008500
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_SettingsRegistrationType::_dynamic_initializer_for___force_initialization__ @ 0x180001600 (Microsoft--Diagnostics--better_enums--_data_SettingsRegistrationType--_dynamic_initializer_for__.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::SettingsRegistrationType::initialize(void)
{
  __int64 v0; // rdi
  unsigned __int64 i; // rbx
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_SettingsRegistrationType::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 6; ++i )
    {
      v2 = off_18028F740[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::better_enums::_data_SettingsRegistrationType::_name_array'::`2'::value
                + i * 8) = &`Microsoft::Diagnostics::better_enums::_data_SettingsRegistrationType::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_18028F740[i];
      `Microsoft::Diagnostics::better_enums::_data_SettingsRegistrationType::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::better_enums::_data_SettingsRegistrationType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
