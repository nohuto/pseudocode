/*
 * XREFs of ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x1800EF8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPropertyStoreUndoUnit::Release(__int64 a1)
{
  return CLibraryBaseRibbonCommand::Release((CLibraryBaseRibbonCommand *)(a1 - 8));
}
