/*
 * XREFs of _SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor$1 @ 0x180108F99
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 56));
}
