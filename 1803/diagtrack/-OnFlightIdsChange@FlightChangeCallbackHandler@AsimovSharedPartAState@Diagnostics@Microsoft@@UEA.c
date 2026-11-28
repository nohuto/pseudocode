/*
 * XREFs of ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x18004F700
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x180050194 (-UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange(
        Microsoft::Diagnostics::AsimovSharedPartAState **this,
        struct IFlightsInfo *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IFlightsInfo *v5; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v5 = a2;
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(this[1], a2);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                           v2);
  }
  return result;
}
