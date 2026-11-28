/*
 * XREFs of _Microsoft::Diagnostics::ManagedHostFullClr::Initialize_::_1_::dtor$3 @ 0x1800F982F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ManagedHostFullClr::Initialize_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
