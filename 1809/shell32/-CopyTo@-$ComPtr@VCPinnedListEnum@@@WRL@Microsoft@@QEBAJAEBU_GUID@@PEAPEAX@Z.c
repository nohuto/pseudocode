/*
 * XREFs of ?CopyTo@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F8B8
 * Callers:
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180029130 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::ComPtr<CPinnedListEnum>::CopyTo(void **a1, __int64 a2, void **a3)
{
  return QISearch(*a1, &stru_1805AD480, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, a3);
}
