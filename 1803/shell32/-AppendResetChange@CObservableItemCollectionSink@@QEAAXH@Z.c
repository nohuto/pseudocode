/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180343328
 * Callers:
 *     ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x180345820 (-OnCancelled@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180345900 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803459B0 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180345F30 (-OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803463D0 (-OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x180349038 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange(CObservableItemCollectionSink *this, int a2)
{
  if ( dword_1805FF70C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805FF70C);
    if ( dword_1805FF70C == -1 )
    {
      dword_1805F99A0[0] = a2;
      atexit(CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__);
      Init_thread_footer(&dword_1805FF70C);
    }
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)dword_1805F99A0);
}
