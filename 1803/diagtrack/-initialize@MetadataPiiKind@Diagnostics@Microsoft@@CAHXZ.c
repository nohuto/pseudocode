/*
 * XREFs of ?initialize@MetadataPiiKind@Diagnostics@Microsoft@@CAHXZ @ 0x1800097BC
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_MetadataPiiKind::_dynamic_initializer_for___force_initialization__ @ 0x180001500 (Microsoft--Diagnostics--better_enums--_data_MetadataPiiKind--_dynamic_initializer_for___force_in.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::MetadataPiiKind::initialize(void)
{
  size_t v0; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_MetadataPiiKind::_initialized'::`2'::value )
  {
    `Microsoft::Diagnostics::better_enums::_data_MetadataPiiKind::_name_array'::`2'::value = (__int64)`Microsoft::Diagnostics::better_enums::_data_MetadataPiiKind::_name_storage'::`2'::storage;
    v0 = strcspn("NotSet = 0", "= \t\n");
    `Microsoft::Diagnostics::better_enums::_data_MetadataPiiKind::_initialized'::`2'::value = 1;
    `Microsoft::Diagnostics::better_enums::_data_MetadataPiiKind::_name_storage'::`2'::storage[v0] = 0;
  }
  return 0LL;
}
