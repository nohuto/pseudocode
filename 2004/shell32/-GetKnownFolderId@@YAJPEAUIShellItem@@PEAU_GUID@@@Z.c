/*
 * XREFs of ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18002C298
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180008D80 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180022C50 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18002AF9C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x18002C218 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1804341DC (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804EF3BC (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804F6938 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804F6B40 (-Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180022BAC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetKnownFolderIdFromPath@@YAJPEBGPEAU_GUID@@@Z @ 0x18002C354 (-GetKnownFolderIdFromPath@@YAJPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetKnownFolderId(struct IShellItem *a1, struct _GUID *a2, __int64 a3)
{
  int Related; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = GUID_NULL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( Related >= 0 )
    {
      Related = GetKnownFolderIdFromPath((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
