/*
 * XREFs of LocalAlloc @ 0x1800396A0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180026430 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180026A10 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180029A00 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     PathCchCombineEx @ 0x180037BA0 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180038BDC (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     BaseDllFormatMessage @ 0x180038D94 (BaseDllFormatMessage.c)
 *     IsTokenRestricted @ 0x180039480 (IsTokenRestricted.c)
 *     SHRegOpenUSKeyW @ 0x180039A60 (SHRegOpenUSKeyW.c)
 *     StrDupW @ 0x180039C90 (StrDupW.c)
 *     FindDeviceDriver @ 0x180039E70 (FindDeviceDriver.c)
 *     StrDupA @ 0x18003A0F0 (StrDupA.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003A21C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18003A930 (K32GetDeviceDriverBaseNameW.c)
 *     CreateRestrictedToken @ 0x180072CC0 (CreateRestrictedToken.c)
 *     K32EnumDeviceDrivers @ 0x180073860 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007798C (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800783CC (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x18007C910 (K32GetProcessImageFileNameW.c)
 *     SHRegCreateUSKeyW @ 0x18007F460 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x1800817A0 (K32GetPerformanceInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180085A3C (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x180085C3C (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x180092380 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800DF950 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800DFF8C (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800E7EE4 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800E8840 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800FC4C0 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x180101030 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1801010D0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x180101200 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1801014E0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x180101590 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x180101790 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x180101960 (K32GetMappedFileNameA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180108C2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x180114DC4 (-MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x180115340 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 *     DeriveCapabilitySidsFromName @ 0x180121610 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
