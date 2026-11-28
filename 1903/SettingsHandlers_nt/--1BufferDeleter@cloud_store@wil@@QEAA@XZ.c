/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x180031AFC
 * Callers:
 *     _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x18002F390 (_std--shared_ptr_char_const__--_Resetp_char_const__wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor$4 @ 0x180034556 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--GetIsAdaptiveColorOn_ea_180034556.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$1 @ 0x180034982 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$5 @ 0x1800349B2 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$5.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x180036D2B (_wil--cloud_store--buffer_to_blob_--_1_--dtor$5.c)
 *     _CCoreKeyboardHandler::InitializationThreadProc_::_1_::dtor$4 @ 0x180090BCD (_CCoreKeyboardHandler--InitializationThreadProc_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(wil::cloud_store::BufferDeleter *this)
{
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(this);
}
