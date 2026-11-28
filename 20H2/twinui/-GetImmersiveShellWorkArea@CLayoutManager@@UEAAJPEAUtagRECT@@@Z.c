/*
 * XREFs of ?GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z @ 0x18009CF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::GetImmersiveShellWorkArea(const RECT *this, struct tagRECT *a2)
{
  return !CopyRect(a2, this + 6) ? 0x80004005 : 0;
}
