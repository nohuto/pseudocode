/*
 * XREFs of _ApplicationIdentityInfo::QueryService_::_1_::dtor$0 @ 0x18011E1E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ApplicationIdentityInfo::QueryService_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(a2 + 40));
}
