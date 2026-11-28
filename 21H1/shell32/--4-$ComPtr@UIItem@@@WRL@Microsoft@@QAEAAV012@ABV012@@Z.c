/*
 * XREFs of ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698D9A92
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AAEXXZ @ 0x698D9908 (-_OnNavigate@CProperTreeHost@@AAEXXZ.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QAEXXZ @ 0x69BCACA0 (-ProcessChanges@CObservableItemCollectionSink@@QAEXXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08 (-FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z @ 0x69BF5DA0 (-PersistChildItemsOrder@CProperTreeHost@@UAGJHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IItem>::operator=(int *this, int *a2)
{
  int v3; // edi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *a2;
  if ( *this != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v5);
    v5 = *this;
    *this = v3;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v5);
  }
  return this;
}
