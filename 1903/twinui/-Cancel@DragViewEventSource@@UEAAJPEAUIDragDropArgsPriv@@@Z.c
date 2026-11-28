/*
 * XREFs of ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F27A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DragViewEventSource::Cancel(DragViewEventSource *this, IDragDropArgsPriv *pDragDropArgs)
{
  return DragViewEventSource::DropWorker((DragViewEventSource *)((char *)this - 8), pDragDropArgs, 1);
}
