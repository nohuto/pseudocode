/*
 * XREFs of _SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid_::_1_::dtor$0 @ 0x1801117FA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 64));
}
