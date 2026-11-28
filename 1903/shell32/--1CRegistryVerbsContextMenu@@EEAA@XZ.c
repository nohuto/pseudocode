/*
 * XREFs of ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18003FD38
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18003FCF0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1802CB65C (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004036C (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x18008FF70 (DSA_DestroyCallback.c)
 */

void __fastcall CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(CRegistryVerbsContextMenu *this)
{
  struct _DSA *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  CRegistryVerbsContextMenu::_Cleanup(this);
  v2 = (struct _DSA *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 16) = 0LL;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 14);
  v3 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v3 )
    CoTaskMemFree(v3);
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 72);
}
