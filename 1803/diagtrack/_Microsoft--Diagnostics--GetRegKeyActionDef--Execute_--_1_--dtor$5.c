/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::Execute_::_1_::dtor$5 @ 0x180011D33
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(a2 + 48);
}
