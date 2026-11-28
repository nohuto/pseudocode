/*
 * XREFs of ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017ABD0
 * Callers:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B650 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$6 @ 0x1802C5278 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$6.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 12);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 11);
  _Mtx_destroy_in_situ(this);
}
