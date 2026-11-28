/*
 * XREFs of _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$8 @ 0x1802C04EA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 56) + 488LL));
}
