/*
 * XREFs of ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802901CC
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18028CA60 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z @ 0x18028DC90 (-GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18028DD50 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18028E010 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18028E0F0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetOverlayIconIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18028E230 (-GetOverlayIconIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18028E2F0 (-GetOverlayIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18028E490 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18028E990 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18028F200 (-_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18028F720 (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A77B0 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802902D4 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180290FBC (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall CBitBucket::_FolderFromIDList(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // eax
  LPVOID *v8; // rbx
  int v9; // edi
  LPVOID pv[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  pv[0] = 0LL;
  v7 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)pv);
  v8 = (LPVOID *)pv[0];
  if ( v7 < 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, LPVOID *))(**((_QWORD **)this + 18) + 152LL))(
           *((_QWORD *)this + 18),
           0LL,
           &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
           pv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)pv[0] + 160LL))(
             pv[0],
             v12,
             260LL);
      if ( v9 >= 0 )
        v9 = CBitBucket::_FolderFromPath(this, v12, a3, a4);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
    }
  }
  else
  {
    v9 = CBitBucket::_FolderFromPath(this, *((const unsigned __int16 **)pv[0] + 3), a3, a4);
    UnInitDeletedItem(v8);
  }
  CoTaskMemFree(v8);
  return (unsigned int)v9;
}
