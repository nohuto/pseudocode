/*
 * XREFs of ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001008 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     GetStringSecurityDescriptor @ 0x180004404 (GetStringSecurityDescriptor.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180005868 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001BFDC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE7C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020384 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800206C0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F7C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180044FF4 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800455A0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180045644 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005E41C (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     DeepCopyString @ 0x18005E7EC (DeepCopyString.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005F028 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x1800601EC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800608B8 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180060AAC (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180060B10 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180060BC8 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180061570 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180061E88 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18007E5F0 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800DB72C (-EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x1800DCCD4 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     RemoveExtensionProgIds @ 0x1800DD570 (RemoveExtensionProgIds.c)
 *     RemovePackageFromFamilyXref @ 0x1800DE8D0 (RemovePackageFromFamilyXref.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x1800E436C (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 *     ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z @ 0x1800E4420 (-GenericMapAllocate@-$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E4A9C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800E4BF0 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E4E80 (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E5AD8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800E748C (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800EA140 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800EA440 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x1800604DC (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 */

__int64 __fastcall Common::GlobalHeap::Alloc(ReservedForLocalUse *a1, void **a2)
{
  void *Heap; // rax
  SIZE_T v4; // r8
  PVOID v5; // rax

  Heap = ReservedForLocalUse::GetHeap(a1);
  v5 = RtlAllocateHeap(Heap, 0, v4);
  if ( !v5 )
    return 2147942414LL;
  *a2 = v5;
  return 0LL;
}
