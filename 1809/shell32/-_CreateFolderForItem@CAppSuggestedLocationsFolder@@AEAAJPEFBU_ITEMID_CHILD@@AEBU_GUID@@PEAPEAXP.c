/*
 * XREFs of ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180379E48
 * Callers:
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180378D70 (-BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 *     ?GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180379050 (-GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180379180 (-GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUta.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803792D0 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803796E0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180379F0C (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateFolderForItem(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4,
        struct _ITEMID_CHILD **a5)
{
  HRESULT FolderIDListForItem; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  FolderIDListForItem = CAppSuggestedLocationsFolder::_CreateFolderIDListForItem(
                          this,
                          a2,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( FolderIDListForItem >= 0 )
  {
    FolderIDListForItem = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, a3, a4, &ppidlLast);
    if ( FolderIDListForItem >= 0 )
    {
      FolderIDListForItem = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)ppidlLast, a5);
      if ( FolderIDListForItem < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
        *a4 = 0LL;
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)FolderIDListForItem;
}
