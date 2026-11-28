/*
 * XREFs of _Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling_::_1_::dtor$0 @ 0x18007E9BE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AutoComCustomMarshalling::AutoComCustomMarshalling_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(*(__int64 **)(a2 + 96));
}
