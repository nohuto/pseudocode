/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A78D0
 * Callers:
 *     ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803AA120 (-OnCancelled@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1803AA260 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803AA300 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803AA970 (-OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803AAE20 (-OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803ADB30 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180106240 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801062A8 (_Init_thread_header.c)
 *     atexit @ 0x18010683C (atexit.c)
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange(CObservableItemCollectionSink *this, int a2)
{
  if ( dword_18068184C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18068184C);
    if ( dword_18068184C == -1 )
    {
      dword_18067BCD0[0] = a2;
      atexit(CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__);
      Init_thread_footer(&dword_18068184C);
    }
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)dword_18067BCD0);
}
