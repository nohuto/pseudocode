/*
 * XREFs of ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18031C5FC
 * Callers:
 *     ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180034EC0 (-GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?BindToObject@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031B900 (-BindToObject@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToStorage@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031B970 (-BindToStorage@CMyDocsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18031B9E0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18031BA40 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@CMyDocsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031BC60 (-EnumObjects@CMyDocsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18031BD20 (-GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetUIObjectOf@CMyDocsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18031C140 (-GetUIObjectOf@CMyDocsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?ParseDisplayName@CMyDocsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18031C230 (-ParseDisplayName@CMyDocsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?SetNameOf@CMyDocsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x18031C320 (-SetNameOf@CMyDocsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x18031C5A8 (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x18031C82C (-_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMyDocsFolder::_GetFolder(CMyDocsFolder *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 5) )
    return SHWeakQueryInterface(
             (char *)this + 8,
             *((_QWORD *)this + 4),
             &GUID_000214e6_0000_0000_c000_000000000046,
             (char *)this + 40);
  return result;
}
