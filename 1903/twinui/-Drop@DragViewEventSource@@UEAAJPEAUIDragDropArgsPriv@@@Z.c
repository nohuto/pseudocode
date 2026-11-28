/*
 * XREFs of ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F3030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DragViewEventSource::Drop(DragViewEventSource *this, IDragDropArgsPriv *pDragDropArgs)
{
  return DragViewEventSource::DropWorker((DragViewEventSource *)((char *)this - 8), pDragDropArgs, 0);
}
