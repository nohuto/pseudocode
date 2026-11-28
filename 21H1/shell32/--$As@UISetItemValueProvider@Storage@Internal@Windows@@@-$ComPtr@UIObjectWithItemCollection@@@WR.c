/*
 * XREFs of ??$As@UISetItemValueProvider@Storage@Internal@Windows@@@?$ComPtr@UIObjectWithItemCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5350
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC (-_TryRealizeItemsGroup@CObservableItem@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IObjectWithItemCollection>::As<Windows::Internal::Storage::ISetItemValueProvider>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_9715007e_ea54_470a_aa65_c31cadde5c75, a2);
}
