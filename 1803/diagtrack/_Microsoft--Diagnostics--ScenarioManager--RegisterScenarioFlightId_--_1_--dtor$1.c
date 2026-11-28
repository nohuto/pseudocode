/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId_::_1_::dtor$1 @ 0x1800EABF1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(a2 + 88));
}
