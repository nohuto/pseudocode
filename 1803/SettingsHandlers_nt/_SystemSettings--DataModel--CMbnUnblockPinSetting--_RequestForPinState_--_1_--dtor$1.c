/*
 * XREFs of _SystemSettings::DataModel::CMbnUnblockPinSetting::_RequestForPinState_::_1_::dtor$1 @ 0x1800DFBA8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::_RequestForPinState_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 96);
}
