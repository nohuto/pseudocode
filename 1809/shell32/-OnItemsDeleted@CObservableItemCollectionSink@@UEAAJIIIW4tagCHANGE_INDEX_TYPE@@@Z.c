/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803ACF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803AEB6C (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x1803B0BF8 (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 *     WPP_SF_qdddd @ 0x1803B2530 (WPP_SF_qdddd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemsDeleted(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v5; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, a3, a1, a2, a3, a4, a1[109]);
  }
  CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[109] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, (__int64)&Shell32_ObservableCollection_OnItemsDeleted, v9);
    v11[0] = a2;
    v11[1] = 3;
    v11[2] = v5;
    v12 = 0LL;
    v11[3] = a4;
    CObservableItemCollectionSink::_AppendChange(
      (CObservableItemCollectionSink *)a1,
      (const struct CollectionChangeArgs *)v11);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12 + 1);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
  }
  return 0LL;
}
