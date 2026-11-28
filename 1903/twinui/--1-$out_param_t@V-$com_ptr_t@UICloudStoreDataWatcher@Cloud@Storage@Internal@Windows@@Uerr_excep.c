/*
 * XREFs of ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18028E950
 * Callers:
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x18028D533 (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_18028D533.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x18028D911 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     __lambda_f6fc946f27ca500702f025c367de60cd_::operator()_::_1_::dtor$2 @ 0x1802902FB (__lambda_f6fc946f27ca500702f025c367de60cd_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(
        wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreItemName,wil::err_exception_policy> > *this)
{
  Windows::Internal::Storage::Cloud::ICloudStoreItemName *m_ptr; // r8

  if ( this->replace )
  {
    m_ptr = this->wrapper->m_ptr;
    this->wrapper->m_ptr = this->pRaw;
    if ( m_ptr )
      m_ptr->Release(m_ptr);
  }
}
