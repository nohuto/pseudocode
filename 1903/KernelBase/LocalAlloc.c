/*
 * XREFs of LocalAlloc @ 0x180036670
 * Callers:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800250CC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002888C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002B2F8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x18002BB20 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x1800360C0 (SHRegOpenUSKeyW.c)
 *     BaseDllFormatMessage @ 0x1800361C4 (BaseDllFormatMessage.c)
 *     K32GetProcessImageFileNameW @ 0x180036E10 (K32GetProcessImageFileNameW.c)
 *     StrDupW @ 0x180037100 (StrDupW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800385B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800389E4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     StrDupA @ 0x180051200 (StrDupA.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180063B34 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180064A50 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x180064B8C (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18006A760 (IsTokenRestricted.c)
 *     K32EnumDeviceDrivers @ 0x18006BFE0 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F4F0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     SHRegCreateUSKeyW @ 0x1800781E0 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x180079740 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18007E360 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007F344 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007F540 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x1800891B0 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800B6C10 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B71D8 (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800BE464 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800BEE20 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D2F18 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D8920 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800D89C0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800D8AF0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800D8DC0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8E70 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D9070 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D9240 (K32GetMappedFileNameA.c)
 *     DeriveCapabilitySidsFromName @ 0x1800F4DD0 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
    if ( (v3 & 2) != 0 )
      LOWORD(v10->Flags) = v12 | 2;
    return v4;
  }
  return v5;
}
