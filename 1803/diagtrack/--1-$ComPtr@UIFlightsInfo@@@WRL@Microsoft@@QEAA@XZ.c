/*
 * XREFs of ??1?$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x180185A30
 * Callers:
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x18018616A (_UtilGetFlightIdString_--_1_--dtor$0.c)
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x180186176 (_UtilGetFlightIdString_--_1_--dtor$1.c)
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x180186699 (_UtilGetRingName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<IFlightsInfo>::~ComPtr<IFlightsInfo>()
{
  return Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease();
}
