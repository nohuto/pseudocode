/*
 * XREFs of _Microsoft::Diagnostics::RunExeHelperDef::ResolveContainerId_::_1_::dtor$2 @ 0x1801EEE39
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::ResolveContainerId_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
