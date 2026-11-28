/*
 * XREFs of ??0CLayoutFolder@@QAE@XZ @ 0x69B13149
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448 (-_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096 (-_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z.c)
 *     _CLayoutFolder_CreateInstance@12 @ 0x69B168B0 (_CLayoutFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CLayoutFolder *__thiscall CLayoutFolder::CLayoutFolder(CLayoutFolder *this)
{
  *(_DWORD *)this = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *((_DWORD *)this + 4) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 5) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 6) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 7) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *((_DWORD *)this + 8) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 9) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)this + 10) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 145) = 0;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_DWORD *)this + 149) = 0;
  *((_DWORD *)this + 158) = 0;
  *((_DWORD *)this + 159) = 0;
  *((_BYTE *)this + 640) = 0;
  *((_DWORD *)this + 681) = 0;
  *((_DWORD *)this + 682) = 0;
  *(GUID *)((char *)this + 2732) = GUID_NULL;
  *((_DWORD *)this + 687) = 0;
  *((_BYTE *)this + 2752) = 0;
  *((_DWORD *)this + 689) = 0;
  *((_DWORD *)this + 690) = 0;
  return this;
}
