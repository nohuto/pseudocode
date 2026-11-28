/*
 * XREFs of ??1CRegistryVerbsContextMenu@@EAE@XZ @ 0x69949C4F
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@UAGKXZ @ 0x69949B90 (-Release@CRegistryVerbsContextMenu@@UAGKXZ.c)
 *     ??_GCRegistryVerbsContextMenu@@EAEPAXI@Z @ 0x699719E4 (--_GCRegistryVerbsContextMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AAEXXZ @ 0x69949EC7 (-_Cleanup@CRegistryVerbsContextMenu@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(CRegistryVerbsContextMenu *this)
{
  void *v2; // eax

  *(_DWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_DWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_DWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_DWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  CRegistryVerbsContextMenu::_Cleanup(this);
  if ( *((_DWORD *)this + 16) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 16), CRegistryVerbArray::_ReleaseItem, 0);
    *((_DWORD *)this + 16) = 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 17);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 14);
  v2 = (void *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = 0;
  if ( v2 )
    CoTaskMemFree(v2);
  *((_DWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 9);
}
