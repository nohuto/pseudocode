/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z @ 0x1803A75BC
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803AE780 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CObservableItemSink@@QEAA@XZ @ 0x1803A8700 (--0CObservableItemSink@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804F4A4C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  CObservableItemSink *v4; // rax
  int v5; // edi
  CObservableItemSink *v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CObservableItemSink *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CObservableItemSink::CObservableItemSink(v4);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v11, (__int64)v6);
    v7 = *a2;
    v8 = v11;
    v9 = (__int64 *)(v11 + 56);
    *(_QWORD *)(v11 + 48) = (v7 + 56) & ((unsigned __int128)-(__int128)v7 >> 64);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    v5 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v8 + 56));
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v5 = 0;
      *a1 = v8;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
