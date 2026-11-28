/*
 * XREFs of ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803459B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180343328 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     WPP_SF_qddd @ 0x18034B5B0 (WPP_SF_qddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnGetCountDone(
        CObservableItemCollectionSink *a1,
        int a2,
        __int64 a3,
        int a4)
{
  void *v6; // rcx

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, a3, a1, a2, a3, a4);
  *((_BYTE *)a1 + 109) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v6, &Shell32_ObservableCollection_OnGetCountDone);
  CObservableItemCollectionSink::AppendResetChange(a1, a2);
  return 0LL;
}
