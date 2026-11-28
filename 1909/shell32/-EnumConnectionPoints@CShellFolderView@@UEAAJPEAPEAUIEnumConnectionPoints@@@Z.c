/*
 * XREFs of ?EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804FD450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderView::EnumConnectionPoints(CShellFolderView *this, struct IEnumConnectionPoints **a2)
{
  return CreateInstance_IEnumConnectionPoints(a2, 1u, (char *)this + 88);
}
