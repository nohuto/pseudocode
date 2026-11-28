/*
 * XREFs of ??1last_error_context@wil@@QAE@XZ @ 0x6996D396
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QAE@XZ @ 0x6990ADBF (--1FeatureStateManager@details@wil@@QAE@XZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_sta.c)
 *     ?ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z @ 0x6995367A (-ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x69965B2F (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x69965CD2 (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PAPBGI@Z @ 0x6996B82F (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x6998290D (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV-$unique_any_t@V.c)
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z @ 0x69B38010 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UAGJPAUIPinnedPeopleUpdateSink@@@Z.c)
 *     ?GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z @ 0x69B56DF9 (-GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ @ 0x69D08CDD (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
