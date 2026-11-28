/*
 * XREFs of ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800C70C0
 * Callers:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800C6B34 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::GetState(struct IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  return CUICommand::get_State(this - 1, a2, a3, (int *)a4);
}
