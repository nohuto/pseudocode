/*
 * XREFs of ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z.c)
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHGetTargetFolderItem@16 @ 0x69CB33A4 (_SHGetTargetFolderItem@16.c)
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 *     ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEABD0 (-GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z.c)
 *     ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAD55 (-GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_I.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x69CEAE34 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ @ 0x69CFBDA0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YGJPAGI@Z @ 0x69D0196B (-GetPCSettingsPathForCurrentUser@@YGJPAGI@Z.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ??_GCBaseCommandHandler@@MAEPAXI@Z @ 0x69D0E4F0 (--_GCBaseCommandHandler@@MAEPAXI@Z.c)
 *     ??_ECLambdaCommandHandler@@UAEPAXI@Z @ 0x69D0E550 (--_ECLambdaCommandHandler@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  CoTaskMemFree(v1);
}
