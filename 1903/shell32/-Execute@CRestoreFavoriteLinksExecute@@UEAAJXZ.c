/*
 * XREFs of ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x1802C4810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CRestoreFavoriteLinksExecute::Execute(CRestoreFavoriteLinksExecute *this)
{
  return CreateAutolistShortcutsInLinksDirAsync();
}
