/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041998 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800503B8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180085930 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800859FC (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009CB70 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18015FAF0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1801B7418 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801B87EC (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801BA480 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x1801C10E0 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18020C808 (--1CEnumHandlers@@AEAA@XZ.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180211E20 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802AE588 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x1802F4EF8 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x1802F4FA4 (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x1803955C4 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1803C27F4 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x18042A620 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x18042C73C (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18046B368 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x18046B43C (--_GCMockHistoryProvider@@QEAAPEAXI@Z.c)
 *     ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x18046B490 (--_GCMockLocalProvider@@QEAAPEAXI@Z.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18046BBA8 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18046BD44 (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x1804BB7B0 (-Release@CSimpleEnumString@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
