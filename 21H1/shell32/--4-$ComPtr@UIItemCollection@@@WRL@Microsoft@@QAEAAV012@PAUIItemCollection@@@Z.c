/*
 * XREFs of ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z @ 0x6995C3A6
 * Callers:
 *     ?SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z @ 0x6995BCFD (-SetCollection@IconLayoutEngine@@QAEJPAUIItemCollection@@PA_N@Z.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z @ 0x69AA91EB (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z.c)
 *     ?SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@Z @ 0x69BCBE40 (-SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IItemCollection>::operator=(int *this, int a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v5);
    v3 = *this;
    *this = a2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
