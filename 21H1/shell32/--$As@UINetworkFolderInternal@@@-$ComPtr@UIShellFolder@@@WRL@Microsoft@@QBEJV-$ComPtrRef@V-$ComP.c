/*
 * XREFs of ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C2392B
 * Callers:
 *     ?GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C2472E (-GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QAEIXZ @ 0x69C247A1 (-GetResourceDisplayType@CNetFolderUI@@QAEIXZ.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_ceb38218_c971_47bb_a703_f0bc99ccdb81, a2);
}
