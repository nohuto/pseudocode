/*
 * XREFs of _CEnumerateEntries::GetNextEntry_::_1_::dtor$0 @ 0x180076220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CEnumerateEntries::GetNextEntry_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>((void *)(a2 + 32));
}
