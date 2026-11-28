/*
 * XREFs of ?initialize@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180007834
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_dynamic_initializer_for___force_initialization__ @ 0x1800011B0 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_CopyOutputDirectorySource--_dynamic_ini.c)
 *     _lambda_b059956073497159fd0f31f208d301d0_::operator() @ 0x18001AF88 (_lambda_b059956073497159fd0f31f208d301d0_--operator().c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::EnumDetails::CopyOutputDirectorySource::initialize(void)
{
  __int64 v0; // rdi
  unsigned __int64 i; // rbx
  const char *v2; // rcx
  size_t v3; // rax
  char *v4; // rcx
  __int64 v5; // rax

  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_initialized'::`2'::value )
  {
    v0 = 0LL;
    for ( i = 0LL; i < 3; ++i )
    {
      v2 = off_18028E7B0[i];
      *(_QWORD *)((char *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_name_array'::`2'::value
                + i * 8) = &`Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_name_storage'::`2'::storage[v0];
      v3 = strcspn(v2, "= \t\n");
      v4 = off_18028E7B0[i];
      `Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_name_storage'::`2'::storage[v0 + v3] = 0;
      v5 = -1LL;
      do
        ++v5;
      while ( v4[v5] );
      v0 += v5 + 1;
    }
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
