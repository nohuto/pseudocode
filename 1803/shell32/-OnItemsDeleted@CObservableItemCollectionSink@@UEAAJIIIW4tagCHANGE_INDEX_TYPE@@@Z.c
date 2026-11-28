/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803462D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x180347E04 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x180349E84 (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 *     WPP_SF_qdddd @ 0x18034B638 (WPP_SF_qdddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemsDeleted(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v5; // esi
  __int64 v8; // rcx
  _DWORD v10[4]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+50h] [rbp-18h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, a3, a1, a2, a3, a4, a1[109]);
  CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[109] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, &Shell32_ObservableCollection_OnItemsDeleted);
    v10[0] = a2;
    v10[1] = 3;
    v10[2] = v5;
    v11 = 0LL;
    v10[3] = a4;
    CObservableItemCollectionSink::_AppendChange(
      (CObservableItemCollectionSink *)a1,
      (const struct CollectionChangeArgs *)v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11 + 1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  }
  return 0LL;
}
