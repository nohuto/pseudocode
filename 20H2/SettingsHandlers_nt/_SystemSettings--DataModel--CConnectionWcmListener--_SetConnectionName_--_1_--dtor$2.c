/*
 * XREFs of _SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName_::_1_::dtor$2 @ 0x180249FF3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 120));
}
