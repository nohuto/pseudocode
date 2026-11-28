/*
 * XREFs of LocalAlloc @ 0x180026DC0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800249C0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024FA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     StrDupW @ 0x180026150 (StrDupW.c)
 *     SHRegOpenUSKeyW @ 0x180026230 (SHRegOpenUSKeyW.c)
 *     BaseDllFormatMessage @ 0x1800264B4 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180026BA0 (IsTokenRestricted.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180026FC4 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x1800276B0 (PathCchCombineEx.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800358CC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003AC18 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     StrDupA @ 0x180043D70 (StrDupA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800638F0 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180063A30 (FindDeviceDriver.c)
 *     K32EnumDeviceDrivers @ 0x18006CC90 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x1800707DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800712BC (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x1800759E0 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x180077E10 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x180079A20 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18007CC70 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007DF2C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007E12C (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x18008AD70 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800BE730 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800BED6C (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800C5C64 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800C65C0 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D9B60 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800DE6E0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800DE780 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800DE8B0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800DEB90 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800DEC40 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800DEE40 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800DF010 (K32GetMappedFileNameA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800E638C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x1800F2624 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x1800F2BA0 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x1800FF080 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
