/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$8 @ 0x1802AECE3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 96));
}
