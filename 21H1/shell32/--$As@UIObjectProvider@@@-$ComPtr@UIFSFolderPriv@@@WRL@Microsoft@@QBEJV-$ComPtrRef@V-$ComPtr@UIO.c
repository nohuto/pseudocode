/*
 * XREFs of ??$As@UIObjectProvider@@@?$ComPtr@UIFSFolderPriv@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5290
 * Callers:
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z @ 0x69BCC192 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z.c)
 *     ?OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z @ 0x69C1F32A (-OnGetEmptyText@CFSFolderViewCB@@AAEJKHPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IFSFolderPriv>::As<IObjectProvider>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, a2);
}
