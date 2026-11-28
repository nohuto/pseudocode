/*
 * XREFs of ?Invoke@CViewOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewOptionsCommand::Invoke(struct IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return _OnExplorerOptions(*(this - 1), a2, a3);
}
