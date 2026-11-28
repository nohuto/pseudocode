/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x18003DE88
 * Callers:
 *     _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x18003CCD0 (_std--shared_ptr_char_const__--_Resetp_char_const__wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x18003EBCB (_wil--cloud_store--buffer_to_blob_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(wil::cloud_store::BufferDeleter *this)
{
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(this);
}
