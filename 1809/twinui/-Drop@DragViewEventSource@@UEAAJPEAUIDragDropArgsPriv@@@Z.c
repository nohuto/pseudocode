/*
 * XREFs of ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801DA950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DragViewEventSource::Drop(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  return DragViewEventSource::DropWorker((DragViewEventSource *)((char *)this - 8), a2, 0);
}
