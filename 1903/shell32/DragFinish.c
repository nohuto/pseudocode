/*
 * XREFs of DragFinish @ 0x180196780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DragFinish(HDROP hDrop)
{
  GlobalFree(hDrop);
}
