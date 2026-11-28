/*
 * XREFs of ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182B40
 * Callers:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801835A0 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$6 @ 0x1802C3A46 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$6.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC3C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 12);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 11);
  _Mtx_destroy_in_situ(this);
}
