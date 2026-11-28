/*
 * XREFs of DragFinish @ 0x1801B6DE0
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
