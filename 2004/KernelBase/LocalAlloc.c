/*
 * XREFs of LocalAlloc @ 0x1800271D0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180024DC0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800253A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     StrDupW @ 0x180026560 (StrDupW.c)
 *     SHRegOpenUSKeyW @ 0x180026640 (SHRegOpenUSKeyW.c)
 *     BaseDllFormatMessage @ 0x1800268C4 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180026FB0 (IsTokenRestricted.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800273D4 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x180027AC0 (PathCchCombineEx.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035CDC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003B028 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     StrDupA @ 0x180044240 (StrDupA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180063EB0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180063FF0 (FindDeviceDriver.c)
 *     K32EnumDeviceDrivers @ 0x18006D250 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180070D9C (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007187C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180075FE0 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x180078410 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007A020 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18007D270 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007E52C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007E72C (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x18008B360 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800BE750 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800BED8C (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800C5C84 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800C65E0 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D9B80 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800DE700 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800DE7A0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800DE8D0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800DEBB0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800DEC60 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800DEE60 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800DF030 (K32GetMappedFileNameA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800E63AC (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x1800F2644 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x1800F2BC0 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800FF0E0 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
{
  __int16 v3; // di
  _RTL_HANDLE_TABLE_ENTRY *v4; // rsi
  _RTL_HANDLE_TABLE_ENTRY *v5; // r15
  UINT v6; // ebx
  PVOID Heap; // rbx
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v10; // r12
  _RTL_HANDLE_TABLE_ENTRY *v11; // rax
  __int16 v12; // bx

  v3 = uFlags;
  v4 = 0LL;
  v5 = 0LL;
  if ( (uFlags & 0xFFFFF08D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v6 = (uFlags >> 3) & 8;
  if ( (uFlags & 2) == 0 )
  {
    Heap = RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720), uBytes);
    if ( !Heap )
      RtlSetLastWin32Error(8u);
    return Heap;
  }
  RtlLockHeap(BaseHeap);
  Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
  v10 = Handle;
  if ( Handle )
  {
    v4 = Handle + 1;
    if ( uBytes )
    {
      v11 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 1310720) | 0x301, uBytes);
      v5 = v11;
      v12 = 1;
      if ( v11 )
      {
        RtlSetUserValueHeap(BaseHeap, 1u, v11, v4);
      }
      else
      {
        LOWORD(v10->Flags) = 1;
        RtlFreeHandle(&BaseHeapHandleTable, v10);
        v10 = 0LL;
        RtlSetLastWin32Error(8u);
      }
      goto LABEL_14;
    }
    v5 = 0LL;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  v12 = 1;
LABEL_14:
  RtlUnlockHeap(BaseHeap);
  if ( v10 )
  {
    v10[1].NextFree = v5;
    if ( !v5 )
      v12 = 9;
    LOWORD(v10->Flags) = v12;
    if ( (v3 & 0xF00) != 0 )
    {
      v12 |= 4u;
      LOWORD(v10->Flags) = v12;
    }
    LOWORD(v10->Flags) = v12 | 2;
    return v4;
  }
  return v5;
}
