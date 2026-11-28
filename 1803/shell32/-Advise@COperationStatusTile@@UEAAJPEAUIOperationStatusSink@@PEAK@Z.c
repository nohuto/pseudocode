/*
 * XREFs of ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x180272620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::Advise(
        COperationStatusTile *this,
        struct IOperationStatusSink *a2,
        unsigned int *a3)
{
  return CEventSource<IImeCompatibleChangedSink>::Advise((char *)this + 80, a2, a3);
}
