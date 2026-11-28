/*
 * XREFs of ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x180349E84
 * Callers:
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180345900 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803460C0 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803462D0 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60___ @ 0x18033FED8 (BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60___.c)
 */

void __fastcall CObservableItemCollectionSink::_OnLiveItemCountChanged(CObservableItemCollectionSink *this)
{
  CObservableItemCollectionSink *v2; // [rsp+30h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 110) )
  {
    v3 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v3);
    v2 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v2);
    BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60_(*((_QWORD *)this + 7), (__int64 *)&v2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v3);
  }
}
