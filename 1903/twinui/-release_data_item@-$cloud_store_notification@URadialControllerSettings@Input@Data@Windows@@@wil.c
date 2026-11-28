/*
 * XREFs of ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x180298F68
 * Callers:
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18028FB18 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18028E1A0 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *__fastcall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
        wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> *this,
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *result)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *p_m_dataItem; // rbx
  Windows::Internal::Storage::Cloud::ICloudStoreData *m_ptr; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (this->m_kind & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x225u, "internal\\sdk\\inc\\wil\\clouddata.h");
    __debugbreak();
  }
  if ( (this->m_kind & 0x10000000) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x226u, "internal\\sdk\\inc\\wil\\clouddata.h");
    __debugbreak();
  }
  if ( !this->m_dataItemValid )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x227u, "internal\\sdk\\inc\\wil\\clouddata.h");
    __debugbreak();
  }
  this->m_dataItemValid = 0;
  p_m_dataItem = &this->m_dataItem;
  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(result, &this->m_dataItem);
  result->m_version = p_m_dataItem->m_version;
  m_ptr = p_m_dataItem->m_original.m_ptr;
  p_m_dataItem->m_original.m_ptr = 0LL;
  result->m_original.m_ptr = m_ptr;
  result->m_isDefault = p_m_dataItem->m_isDefault;
  result->m_failedDeserialization = p_m_dataItem->m_failedDeserialization;
  result->m_updateAllowed = p_m_dataItem->m_updateAllowed;
  return result;
}
