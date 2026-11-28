/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$11 @ 0x1800C33E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 168));
}
