/*
 * XREFs of _GetMbnConnection_::_1_::dtor$0 @ 0x1800E61F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMbnConnection_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 48);
}
