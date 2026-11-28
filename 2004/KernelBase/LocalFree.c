/*
 * XREFs of LocalFree @ 0x180027060
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800150E0 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x1800169B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016BF0 (GetFileVersionInfoSizeExW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180024DC0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800253A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     SHRegOpenUSKeyW @ 0x180026640 (SHRegOpenUSKeyW.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180026734 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     BaseDllFormatMessage @ 0x1800268C4 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180026FB0 (IsTokenRestricted.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800273D4 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180027AC0 (PathCchCombineEx.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035CDC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180036184 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180037184 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180037250 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHRegCloseUSKey @ 0x18004A3E0 (SHRegCloseUSKey.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004BB2C (-Reset@ShStrW@@QEAAXXZ.c)
 *     BasepCopySecurityInformation @ 0x1800516DC (BasepCopySecurityInformation.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B2C0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x18005C8F0 (AppXGetPackageCapabilities.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x18005E2A8 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18005FBD4 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180060038 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     _lambda_983c1669492c078249f68257c611bade_::operator() @ 0x18006059C (_lambda_983c1669492c078249f68257c611bade_--operator().c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x18006085C (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180063EB0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180063FF0 (FindDeviceDriver.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x18006B5D8 (-Reset@ShStrA@@QEAAXXZ.c)
 *     K32EnumDeviceDrivers @ 0x18006D250 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180070D9C (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007187C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180073800 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180075FE0 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x180078410 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007A020 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18007D270 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007E52C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007E72C (IsTIFileDescriptor.c)
 *     AddPackageToFamilyXref @ 0x180083EA0 (AddPackageToFamilyXref.c)
 *     GetFileVersionInfoByHandle @ 0x18008B360 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800BE750 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800BED8C (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800C5C84 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800C65E0 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75FC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D9B80 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800DA3AC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800DE700 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800DE7A0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800DE8D0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800DEBB0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800DEC60 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800DEE60 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800DF030 (K32GetMappedFileNameA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E6458 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800E6478 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x1800E64C8 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800E6CD0 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFl.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800F2340 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x1800F2644 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x1800F27CC (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800FF0E0 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x1801117A0 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
