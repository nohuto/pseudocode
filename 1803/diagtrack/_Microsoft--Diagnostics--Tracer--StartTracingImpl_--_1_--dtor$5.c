/*
 * XREFs of _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$5 @ 0x18014445A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
