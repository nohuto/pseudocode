/*
 * XREFs of LocalFree @ 0x1800370F0
 * Callers:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800033BC (-Reset@ShStrA@@QEAAXXZ.c)
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     GetFileVersionInfoExW @ 0x1800155A0 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800157E0 (GetFileVersionInfoSizeExW.c)
 *     SHLoadIndirectStringInternal @ 0x180016210 (SHLoadIndirectStringInternal.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180028A6C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029A08 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002B4D8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x1800362A0 (SHRegOpenUSKeyW.c)
 *     BaseDllFormatMessage @ 0x1800363A4 (BaseDllFormatMessage.c)
 *     SHRegCloseUSKey @ 0x180036E90 (SHRegCloseUSKey.c)
 *     K32GetProcessImageFileNameW @ 0x180036FF0 (K32GetProcessImageFileNameW.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800370AC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180038790 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180038BC4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     BasepCopySecurityInformation @ 0x180048C1C (BasepCopySecurityInformation.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18004FE90 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005F028 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x18005F8E0 (AppXGetPackageCapabilities.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180061290 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006138C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800642F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180065210 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x18006534C (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18006B140 (IsTokenRestricted.c)
 *     K32EnumDeviceDrivers @ 0x18006C9C0 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006FE80 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     SHRegCreateUSKeyW @ 0x180078B20 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007A080 (K32GetPerformanceInfo.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007B630 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     CreateRestrictedToken @ 0x18007ECC0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007FCA4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007FEA0 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x180089A90 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800B66F0 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B6CB8 (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800BDF44 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800BE900 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BF9D8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D29F8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D321C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D8400 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800D84A0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800D85D0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800D88A0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8950 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D8B50 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D8D20 (K32GetMappedFileNameA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E1878 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800E78AC (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800F47B0 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x180106750 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
