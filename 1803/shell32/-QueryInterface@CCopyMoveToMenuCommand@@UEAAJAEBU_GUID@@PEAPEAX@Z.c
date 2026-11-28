/*
 * XREFs of ?QueryInterface@CCopyMoveToMenuCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804261C0
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenuCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7900 (-QueryInterface@CCopyMoveToMenuCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenuCommand::QueryInterface(
        CCopyMoveToMenuCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
}
