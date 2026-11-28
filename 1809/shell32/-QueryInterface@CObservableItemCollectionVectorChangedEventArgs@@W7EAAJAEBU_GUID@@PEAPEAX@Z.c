/*
 * XREFs of ?QueryInterface@CObservableItemCollectionVectorChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012AA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CObservableItemCollectionVectorChangedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CObservableItemCollectionVectorChangedEventArgs::QueryInterface(
           (CObservableItemCollectionVectorChangedEventArgs *)(a1 - 8),
           a2,
           a3);
}
