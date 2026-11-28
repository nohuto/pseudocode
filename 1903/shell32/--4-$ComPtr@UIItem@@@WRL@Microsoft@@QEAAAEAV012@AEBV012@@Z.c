/*
 * XREFs of ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007E838
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18007E648 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803AB51C (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803F5EBC (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803F75D0 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001D490 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IItem>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v5);
  }
  return a1;
}
