/*
 * XREFs of _GetConnectionSharingState_::_1_::dtor$0 @ 0x18010EF12
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetConnectionSharingState_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 40));
}
