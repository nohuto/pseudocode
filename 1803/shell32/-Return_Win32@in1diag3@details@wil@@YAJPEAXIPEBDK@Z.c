/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18020F868
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x180018B20 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18004B38C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180085220 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800BC030 (SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x1800D2968 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x18023EEC0 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18023F3CC (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 *     ?GetCustomStateDisplayName@CStorageProviderInfo@@UEAAJIPEAPEAG@Z @ 0x18036F130 (-GetCustomStateDisplayName@CStorageProviderInfo@@UEAAJIPEAPEAG@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803734C8 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803B5DB4 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804B0664 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     _lambda_1c66219a59d2cf0a70f2a9e19750017b_::operator() @ 0x1804D09C4 (_lambda_1c66219a59d2cf0a70f2a9e19750017b_--operator().c)
 *     _lambda_8c0f8d621c91c98c91e602082d5770a2_::operator() @ 0x1804D0C58 (_lambda_8c0f8d621c91c98c91e602082d5770a2_--operator().c)
 *     _lambda_acbac5a7764fe18e70a17a49c6099e00_::operator() @ 0x1804D0D58 (_lambda_acbac5a7764fe18e70a17a49c6099e00_--operator().c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1804D6250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x1804D7320 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18020F80C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v5, retaddr, 1, (int)a4);
}
