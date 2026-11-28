/*
 * XREFs of ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18048B334
 * Callers:
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180487960 (-BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180487AA0 (-CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180487CE0 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180487F90 (-EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180488140 (-GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDefaultColumn@CHomeGroupUserGroupedFolder@@UEAAJKPEAK0@Z @ 0x180488500 (-GetDefaultColumn@CHomeGroupUserGroupedFolder@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UEAAJIPEAK@Z @ 0x180488570 (-GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804885E0 (-GetDetailsEx@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDetailsOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180488660 (-GetDetailsOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180488730 (-GetDisplayNameOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180489940 (-GetUIObjectOf@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@.c)
 *     ?MapColumnToSCID@CHomeGroupUserGroupedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180489D90 (-MapColumnToSCID@CHomeGroupUserGroupedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18048A3B0 (-ParseDisplayName@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18048A4D0 (-QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x18048B36C (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B808 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048AF3C (-_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_EnsureDelegateFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2)
{
  void **v2; // r8
  __int64 result; // rax

  v2 = (void **)((char *)this + 136);
  result = 0LL;
  if ( !*((_QWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 36) == 1 )
      return CHomeGroupUserGroupedFolder::_CreateHomeGroupUserFolder(this, a2, v2);
    else
      return CHomeGroupUserGroupedFolder::_CreateSearchFolder(this, a2, v2);
  }
  return result;
}
