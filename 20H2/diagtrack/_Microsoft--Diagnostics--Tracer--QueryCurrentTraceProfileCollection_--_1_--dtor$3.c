/*
 * XREFs of _Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection_::_1_::dtor$3 @ 0x1802B15E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 136));
}
