/*
 * XREFs of ?AddRef@CShellFolderView@@W7EAAKXZ @ 0x180124F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderView::AddRef(__int64 a1)
{
  return CDefFolderMenu::AddRef((CDefFolderMenu *)(a1 - 8));
}
