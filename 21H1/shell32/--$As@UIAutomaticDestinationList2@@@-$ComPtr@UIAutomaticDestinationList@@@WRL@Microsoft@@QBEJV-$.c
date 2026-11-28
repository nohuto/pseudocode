/*
 * XREFs of ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x69D0FB68
 * Callers:
 *     ?ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z @ 0x69D0FEC7 (-ClearList@HomeFolderSettings@@SGJW4HomeFolderItemType@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_8dc24a1a_6314_4769_9d68_179786f4ced6, a2);
}
