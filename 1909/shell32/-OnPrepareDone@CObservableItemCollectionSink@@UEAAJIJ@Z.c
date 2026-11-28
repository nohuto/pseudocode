/*
 * XREFs of ?OnPrepareDone@CObservableItemCollectionSink@@UEAAJIJ@Z @ 0x1803AADF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnPrepareDone(
        CObservableItemCollectionSink *this,
        __int64 a2,
        __int64 a3)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_ObservableCollection_OnPrepareDone, a3);
  return 0LL;
}
