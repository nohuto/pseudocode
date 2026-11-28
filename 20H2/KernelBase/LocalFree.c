/*
 * XREFs of LocalFree @ 0x180039530
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x1800077A4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800078A4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     AppXGetPackageCapabilities @ 0x180009FC0 (AppXGetPackageCapabilities.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18000B854 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18000C7A8 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18000CD0C (_lambda_983c1669492c078249f68257c611bade_--operator().c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x18000CFCC (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18000DE28 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180026430 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180026A10 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180028450 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029448 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180029A00 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180029D50 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x18002B430 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18002BED0 (GetFileVersionInfoSizeExW.c)
 *     PathCchCombineEx @ 0x180037BA0 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180038BDC (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     BaseDllFormatMessage @ 0x180038D94 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180039480 (IsTokenRestricted.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003999C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     SHRegOpenUSKeyW @ 0x180039A60 (SHRegOpenUSKeyW.c)
 *     FindDeviceDriver @ 0x180039E70 (FindDeviceDriver.c)
 *     SHRegCloseUSKey @ 0x18003A5A0 (SHRegCloseUSKey.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18003A930 (K32GetDeviceDriverBaseNameW.c)
 *     BasepCopySecurityInformation @ 0x180067160 (BasepCopySecurityInformation.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180071A18 (-Reset@ShStrA@@QEAAXXZ.c)
 *     CreateRestrictedToken @ 0x180072CC0 (CreateRestrictedToken.c)
 *     K32EnumDeviceDrivers @ 0x180073860 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007798C (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800783CC (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18007A0A0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     K32GetProcessImageFileNameW @ 0x18007C910 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x18007F460 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x1800817A0 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180085A3C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x180085C3C (IsTIFileDescriptor.c)
 *     AddPackageToFamilyXref @ 0x18008C9E0 (AddPackageToFamilyXref.c)
 *     GetFileVersionInfoByHandle @ 0x180092380 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800DF950 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800DFF8C (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800E7EE4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800E8840 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800E985C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FC4C0 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800FCCEC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x180101030 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1801010D0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x180101200 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1801014E0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x180101590 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x180101790 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x180101960 (K32GetMappedFileNameA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180108CE4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180108D04 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180108D54 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18010955C (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFl.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180114AC0 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x180114DC4 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180114F4C (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x180121610 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x180133700 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  void **v1; // rbx
  int v2; // eax
  void *v4; // rdi
  int v5; // eax

  v1 = (void **)hMem;
  if ( ((unsigned __int8)hMem & 8) != 0 )
  {
    RtlLockHeap(BaseHeap);
    if ( RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1) )
    {
      v4 = *v1;
      RtlFreeHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)v1 - 1);
      if ( !v4 )
      {
        v1 = 0LL;
        goto LABEL_11;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_11:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_11;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
