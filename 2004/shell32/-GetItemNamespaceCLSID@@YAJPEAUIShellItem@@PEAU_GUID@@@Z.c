/*
 * XREFs of ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800337E0
 * Callers:
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z @ 0x180033414 (-IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z.c)
 *     ??R_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@QEBAJXZ @ 0x1800334E8 (--R_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@QEBAJXZ.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802797E0 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18027A848 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 *     ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z @ 0x180286D90 (-IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802874B0 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802878D8 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x180288E78 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18045BFDC (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18047B30C (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetItemNamespaceCLSID(struct IShellItem *a1, struct _GUID *a2)
{
  int ClassID; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = GUID_NULL;
  ClassID = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
              a1,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v6);
  if ( ClassID >= 0 )
  {
    ClassID = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, struct _GUID *))(*(_QWORD *)v6 + 112LL))(
                v6,
                &PKEY_NamespaceCLSID,
                a2);
    if ( ClassID < 0 )
      goto LABEL_8;
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v4 )
    {
LABEL_8:
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
                  v6,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v7);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(v7, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)ClassID;
}
