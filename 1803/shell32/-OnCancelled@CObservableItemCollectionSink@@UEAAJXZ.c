/*
 * XREFs of ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x180345820
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180343328 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnCancelled(CObservableItemCollectionSink *this)
{
  if ( *((_BYTE *)this + 109) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)this, &Shell32_ObservableCollection_OnCancelled);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
