/*
 * XREFs of ?QueryInterface@CHomeGroupCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005AB0
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E140 (-QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E150 (-QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupCommandState::QueryInterface(
        CHomeGroupCommandState *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
}
