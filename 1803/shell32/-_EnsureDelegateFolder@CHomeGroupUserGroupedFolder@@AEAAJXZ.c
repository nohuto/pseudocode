/*
 * XREFs of ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1803F3F68
 * Callers:
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F0AC0 (-BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F0C20 (-CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F0E20 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803F10A0 (-EnumObjects@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F1230 (-GetAttributesOf@CHomeGroupUserGroupedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDefaultColumn@CHomeGroupUserGroupedFolder@@UEAAJKPEAK0@Z @ 0x1803F15A0 (-GetDefaultColumn@CHomeGroupUserGroupedFolder@@UEAAJKPEAK0@Z.c)
 *     ?GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UEAAJIPEAK@Z @ 0x1803F1600 (-GetDefaultColumnState@CHomeGroupUserGroupedFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803F1660 (-GetDetailsEx@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDetailsOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803F16D0 (-GetDetailsOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F1780 (-GetDisplayNameOf@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803F27C0 (-GetUIObjectOf@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@.c)
 *     ?MapColumnToSCID@CHomeGroupUserGroupedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803F2B90 (-MapColumnToSCID@CHomeGroupUserGroupedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803F30C0 (-ParseDisplayName@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F31E0 (-QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x1803F3FA4 (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F441C (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F3B80 (-_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_EnsureDelegateFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2)
{
  void **v2; // r8
  __int64 result; // rax

  v2 = (void **)((char *)this + 136);
  result = *((_QWORD *)this + 17) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 17) )
  {
    if ( *((_DWORD *)this + 36) == 1 )
      return CHomeGroupUserGroupedFolder::_CreateHomeGroupUserFolder(this, a2, v2);
    else
      return CHomeGroupUserGroupedFolder::_CreateSearchFolder(this, a2, v2);
  }
  return result;
}
