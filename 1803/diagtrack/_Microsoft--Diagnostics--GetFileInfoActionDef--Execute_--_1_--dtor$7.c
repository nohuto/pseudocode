/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$7 @ 0x18001B005
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(a2 + 48);
}
