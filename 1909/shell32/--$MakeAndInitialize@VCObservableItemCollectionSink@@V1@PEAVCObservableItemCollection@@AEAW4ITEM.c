/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1803A4F40
 * Callers:
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1803AC6F0 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C1A04 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CObservableItemCollectionSink@@QEAA@XZ @ 0x1803A61F0 (--0CObservableItemCollectionSink@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804F4EEC (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
        __int64 *a1,
        _QWORD *a2,
        int *a3)
{
  CObservableItemCollectionSink *v6; // rax
  int v7; // edi
  CObservableItemCollectionSink *v8; // rax
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rcx
  bool v12; // cf
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CObservableItemCollectionSink *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CObservableItemCollectionSink::CObservableItemCollectionSink(v6);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v14, (__int64)v8);
    v9 = *a3;
    v10 = v14;
    v11 = *a2 + 80LL;
    v12 = *a2 != 0LL;
    *(_DWORD *)(v14 + 112) = v9;
    *(_QWORD *)(v10 + 48) = v11 & -(__int64)v12;
    *(_BYTE *)(v10 + 109) = (v9 & 1) == 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v10 + 56));
    v7 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v10 + 56));
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v7 = 0;
      *a1 = v10;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
