/*
 * XREFs of LocalFree @ 0x180036F10
 * Callers:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800033BC (-Reset@ShStrA@@QEAAXXZ.c)
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     GetFileVersionInfoExW @ 0x1800155B0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157F0 (GetFileVersionInfoSizeExW.c)
 *     SHLoadIndirectStringInternal @ 0x180016220 (SHLoadIndirectStringInternal.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002888C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029828 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029CB8 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002B2F8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x18002BB20 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x1800360C0 (SHRegOpenUSKeyW.c)
 *     BaseDllFormatMessage @ 0x1800361C4 (BaseDllFormatMessage.c)
 *     SHRegCloseUSKey @ 0x180036CB0 (SHRegCloseUSKey.c)
 *     K32GetProcessImageFileNameW @ 0x180036E10 (K32GetProcessImageFileNameW.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180036ECC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800385B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800389E4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     BasepCopySecurityInformation @ 0x180048BDC (BasepCopySecurityInformation.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18004FE50 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x18005F120 (AppXGetPackageCapabilities.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180060AD0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180060BCC (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180063B34 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180064A50 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180064B8C (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18006A760 (IsTokenRestricted.c)
 *     K32EnumDeviceDrivers @ 0x18006BFE0 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F4F0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     SHRegCreateUSKeyW @ 0x1800781E0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x180079740 (K32GetPerformanceInfo.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007ACD0 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     CreateRestrictedToken @ 0x18007E360 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007F344 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007F540 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x1800891B0 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800B6C10 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B71D8 (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800BE464 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800BEE20 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BFEF8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D2F18 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D373C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D8920 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800D89C0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800D8AF0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800D8DC0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8E70 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D9070 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D9240 (K32GetMappedFileNameA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2098 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800E7F0C (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800F4DD0 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x180106D50 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
