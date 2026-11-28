/*
 * XREFs of LocalFree @ 0x1800377F0
 * Callers:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800040B4 (-Reset@ShStrA@@QEAAXXZ.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800059E4 (_ExtractVersionResource16WByHandle.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18000C544 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18000D5DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     SHLoadIndirectStringInternal @ 0x18001A1F0 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x18001B290 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18001B4E0 (GetFileVersionInfoSizeExW.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001D988 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     CreateRestrictedToken @ 0x18001F030 (CreateRestrictedToken.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x1800220C0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180023A60 (AppXGetPackageCapabilities.c)
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18003758C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800376EC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180037730 (K32GetProcessImageFileNameW.c)
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 *     FindDeviceDriver @ 0x1800382DC (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x180038440 (IsTokenRestricted.c)
 *     SHRegOpenUSKeyW @ 0x180038980 (SHRegOpenUSKeyW.c)
 *     BasepCopySecurityInformation @ 0x18004AD00 (BasepCopySecurityInformation.c)
 *     SHRegCloseUSKey @ 0x180054C10 (SHRegCloseUSKey.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18005ECA0 (K32GetDeviceDriverBaseNameW.c)
 *     K32EnumDeviceDrivers @ 0x18005F4C0 (K32EnumDeviceDrivers.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180064868 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     SHRegCreateUSKeyW @ 0x18006ADD0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18006B550 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800702AC (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x180070474 (IsTIFileDescriptor.c)
 *     K32EnumPageFilesW @ 0x180077DA0 (K32EnumPageFilesW.c)
 *     GetFileVersionInfoByHandle @ 0x1800A1450 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800A17B8 (LoadVersionResource16.c)
 *     UnicodeFromAnsi @ 0x1800A8708 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800A8DC0 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800AA410 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800BE8A4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BF09C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800C3400 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800C34A0 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800C3720 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800C37D0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800C3B90 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800C3D40 (K32GetMappedFileNameA.c)
 *     AddPackageToFamilyXref @ 0x1800CAAE0 (AddPackageToFamilyXref.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800D80FC (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800E0630 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x1800F0570 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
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
        goto LABEL_12;
      }
      LOBYTE(v5) = RtlFreeHeap(BaseHeap, 1u, v4);
      if ( v5 )
      {
        v1 = 0LL;
LABEL_12:
        RtlUnlockHeap(BaseHeap);
        return v1;
      }
    }
    RtlSetLastWin32Error(6u);
    goto LABEL_12;
  }
  LOBYTE(v2) = RtlFreeHeap(BaseHeap, 0, hMem);
  if ( v2 )
    return 0LL;
  RtlSetLastWin32Error(6u);
  return v1;
}
