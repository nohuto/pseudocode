/*
 * XREFs of ?initialize@MetadataCustomerContentType@Diagnostics@Microsoft@@CAHXZ @ 0x1800094D0
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_MetadataCustomerContentType::_dynamic_initializer_for___force_initialization__ @ 0x1800013E0 (Microsoft--Diagnostics--better_enums--_data_MetadataCustomerContentType--_dynamic_initializer_fo.c)
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::MetadataCustomerContentType::initialize(void)
{
  size_t v0; // rax

  if ( !`Microsoft::Diagnostics::better_enums::_data_MetadataCustomerContentType::_initialized'::`2'::value )
  {
    `Microsoft::Diagnostics::better_enums::_data_MetadataCustomerContentType::_name_array'::`2'::value = (__int64)`Microsoft::Diagnostics::better_enums::_data_MetadataCustomerContentType::_name_storage'::`2'::storage;
    v0 = strcspn("NotSet = 0", "= \t\n");
    `Microsoft::Diagnostics::better_enums::_data_MetadataCustomerContentType::_initialized'::`2'::value = 1;
    `Microsoft::Diagnostics::better_enums::_data_MetadataCustomerContentType::_name_storage'::`2'::storage[v0] = 0;
  }
  return 0LL;
}
