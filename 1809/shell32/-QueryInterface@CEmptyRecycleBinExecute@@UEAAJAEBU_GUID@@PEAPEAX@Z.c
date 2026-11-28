/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E9C50
 * Callers:
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127A20 (-QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127A30 (-QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127A40 (-QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEmptyRecycleBinExecute::QueryInterface(
        CEmptyRecycleBinExecute *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, a2, a3);
}
