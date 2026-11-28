/*
 * XREFs of LocalAlloc @ 0x180037930
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800059E4 (_ExtractVersionResource16WByHandle.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18000D5DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     CreateRestrictedToken @ 0x18001F030 (CreateRestrictedToken.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002763C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18003758C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     K32GetProcessImageFileNameW @ 0x180037730 (K32GetProcessImageFileNameW.c)
 *     BaseDllFormatMessage @ 0x180037C80 (BaseDllFormatMessage.c)
 *     FindDeviceDriver @ 0x1800382DC (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x180038440 (IsTokenRestricted.c)
 *     StrDupW @ 0x180038820 (StrDupW.c)
 *     SHRegOpenUSKeyW @ 0x180038980 (SHRegOpenUSKeyW.c)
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
 *     StrDupA @ 0x1800A8000 (StrDupA.c)
 *     UnicodeFromAnsi @ 0x1800A8708 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800A8DC0 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800BE8A4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800C3400 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800C34A0 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800C3720 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800C37D0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800C3B90 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800C3D40 (K32GetMappedFileNameA.c)
 *     DeriveCapabilitySidsFromName @ 0x1800E0630 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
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
