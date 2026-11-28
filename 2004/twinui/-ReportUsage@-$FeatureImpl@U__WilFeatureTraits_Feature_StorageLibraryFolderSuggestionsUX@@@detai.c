/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BC558
 * Callers:
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803B9440 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803BB7B0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803BC600 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAXPEAUHSTRING__@@@Z @ 0x1803BC884 (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU-$IVectorView@PEAUIStorageFo.c)
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803BD070 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800475BC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803BA178 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSugg.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  __int64 v3; // r8
  int v4; // edi
  int v6; // [rsp+50h] [rbp+8h] BYREF
  __int16 v7; // [rsp+54h] [rbp+Ch]
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  LODWORD(v3) = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v3 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)va);
    v8 = v3;
  }
  v6 = 2;
  BYTE4(v8) = 3;
  v7 = WORD2(v8);
  LODWORD(v8) = 2;
  wil_details_FeatureReporting_ReportUsageToService(
    (__int64)(a1 + 2),
    10079435LL,
    ((unsigned int)v3 >> 8) & 1,
    ((unsigned int)v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v4,
    3);
}
