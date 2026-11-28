/*
 * XREFs of ??$As@UIShellFolder@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellFolder@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C239A3
 * Callers:
 *     ?GetAttributesOf@CNetFolderUI@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C242F0 (-GetAttributesOf@CNetFolderUI@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDisplayNameOf@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C246B0 (-GetDisplayNameOf@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_000214e6_0000_0000_c000_000000000046, a2);
}
