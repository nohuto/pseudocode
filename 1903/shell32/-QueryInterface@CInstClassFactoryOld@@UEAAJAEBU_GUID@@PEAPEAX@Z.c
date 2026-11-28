/*
 * XREFs of ?QueryInterface@CInstClassFactoryOld@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180111060
 * Callers:
 *     ?QueryInterface@CInstClassFactoryOld@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119010 (-QueryInterface@CInstClassFactoryOld@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInstClassFactoryOld@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119020 (-QueryInterface@CInstClassFactoryOld@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInstClassFactoryOld::QueryInterface(CInstClassFactoryOld *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CInstClassFactoryOld::QueryInterface'::`2'::qit, a2, a3);
}
