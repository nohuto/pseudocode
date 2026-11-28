/*
 * XREFs of ?QueryInterface@CExplorerCommandOnUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039C130
 * Callers:
 *     ?QueryInterface@CExplorerCommandOnUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801208E0 (-QueryInterface@CExplorerCommandOnUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOnUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801208F0 (-QueryInterface@CExplorerCommandOnUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandOnUICommand::QueryInterface(
        CExplorerCommandOnUICommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CExplorerCommandOnUICommand::QueryInterface'::`2'::qit, a2, a3);
}
