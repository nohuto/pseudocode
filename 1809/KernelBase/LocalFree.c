/*
 * XREFs of LocalFree @ 0x180024040
 * Callers:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180004988 (-Reset@ShStrA@@QEAAXXZ.c)
 *     AddPackageToFamilyXref @ 0x180006220 (AddPackageToFamilyXref.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x180009894 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 *     GetFileVersionInfoExW @ 0x180014690 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800148E0 (GetFileVersionInfoSizeExW.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180015AF0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     AppXGetPackageCapabilities @ 0x1800194B0 (AppXGetPackageCapabilities.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18001FFF0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180022FD8 (FindDeviceDriver.c)
 *     BaseDllFormatMessage @ 0x1800232C0 (BaseDllFormatMessage.c)
 *     SHRegCloseUSKey @ 0x180023940 (SHRegCloseUSKey.c)
 *     IsTokenRestricted @ 0x180023B50 (IsTokenRestricted.c)
 *     K32GetProcessImageFileNameW @ 0x180023F40 (K32GetProcessImageFileNameW.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180023FFC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     SHRegOpenUSKeyW @ 0x1800242C0 (SHRegOpenUSKeyW.c)
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002EB98 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18002F330 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ??1?$AutoPtrLocal@PEAX@Common@@QEAA@XZ @ 0x180043FA0 (--1-$AutoPtrLocal@PEAX@Common@@QEAA@XZ.c)
 *     BasepCopySecurityInformation @ 0x18004D704 (BasepCopySecurityInformation.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18005C638 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     K32EnumDeviceDrivers @ 0x18006D090 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F248 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800718FC (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     SHRegCreateUSKeyW @ 0x180079D40 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007A090 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18007F7D0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800807A4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x1800809A0 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x180088730 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800B83E0 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B89B0 (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800BF864 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800BFEC0 (GetAcceptLanguagesA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D3CE8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D450C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D89B0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800D8A50 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800D8B80 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800D8E50 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8F00 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D9100 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D92D0 (K32GetMappedFileNameA.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800EA2FC (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800F6D10 (DeriveCapabilitySidsFromName.c)
 *     WTSFreeMemory @ 0x180108480 (WTSFreeMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
