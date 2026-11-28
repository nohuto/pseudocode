/*
 * XREFs of ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180386838
 * Callers:
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z @ 0x180381704 (--0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180381F30 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180382920 (-GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180383AE0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803881A0 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CNetFolder::_IsPrintShare(const struct IDNETRESOURCE *a1)
{
  return (*((_BYTE *)a1 + 2) & 0xF) == 3 && *((_BYTE *)a1 + 3) == 2;
}
