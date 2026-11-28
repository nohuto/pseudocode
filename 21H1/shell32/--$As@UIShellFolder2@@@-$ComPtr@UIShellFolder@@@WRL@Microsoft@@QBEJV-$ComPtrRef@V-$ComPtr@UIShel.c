/*
 * XREFs of ??$As@UIShellFolder2@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellFolder2@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C2395B
 * Callers:
 *     ?GetDefaultColumnState@CNetFolderUI@@UAGJIPAK@Z @ 0x69C244D0 (-GetDefaultColumnState@CNetFolderUI@@UAGJIPAK@Z.c)
 *     ?GetDetailsEx@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69C24570 (-GetDetailsEx@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C24610 (-GetDetailsOf@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CNetFolderUI@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C24EC0 (-MapColumnToSCID@CNetFolderUI@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder2>(void **this, int *a2)
{
  int v2; // ecx
  int (__thiscall *v3)(_DWORD, void *, GUID *, int *); // ebx
  int (__thiscall ***v5)(_DWORD, void *, GUID *, int *); // [esp+8h] [ebp-4h]

  v5 = (int (__thiscall ***)(_DWORD, void *, GUID *, int *))*this;
  v2 = *a2;
  v3 = **v5;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3(v3, v5, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a2);
}
