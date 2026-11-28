/*
 * XREFs of _Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor$0 @ 0x1800FAD8F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
