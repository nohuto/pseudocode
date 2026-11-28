/*
 * XREFs of ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803AAE20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A78D0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnUniqueLeafCountChanged(
        CObservableItemCollectionSink *this,
        __int64 a2,
        __int64 a3)
{
  if ( *((_BYTE *)this + 109) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)this, &Shell32_ObservableCollection_OnUniqueLeafCountChanged, a3);
    CObservableItemCollectionSink::AppendResetChange(this, 0);
  }
  return 0LL;
}
