/*
 * XREFs of LocalAlloc @ 0x180036850
 * Callers:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002509C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180028A6C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002B4D8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 *     SHRegOpenUSKeyW @ 0x1800362A0 (SHRegOpenUSKeyW.c)
 *     BaseDllFormatMessage @ 0x1800363A4 (BaseDllFormatMessage.c)
 *     K32GetProcessImageFileNameW @ 0x180036FF0 (K32GetProcessImageFileNameW.c)
 *     StrDupW @ 0x1800372E0 (StrDupW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180038790 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180038BC4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     StrDupA @ 0x180051300 (StrDupA.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800642F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180065210 (K32GetDeviceDriverBaseNameW.c)
 *     FindDeviceDriver @ 0x18006534C (FindDeviceDriver.c)
 *     IsTokenRestricted @ 0x18006B140 (IsTokenRestricted.c)
 *     K32EnumDeviceDrivers @ 0x18006C9C0 (K32EnumDeviceDrivers.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006FE80 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     SHRegCreateUSKeyW @ 0x180078B20 (SHRegCreateUSKeyW.c)
 *     K32GetPerformanceInfo @ 0x18007A080 (K32GetPerformanceInfo.c)
 *     CreateRestrictedToken @ 0x18007ECC0 (CreateRestrictedToken.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007FCA4 (IsFileOwnedByTrustedInstaller.c)
 *     IsTIFileDescriptor @ 0x18007FEA0 (IsTIFileDescriptor.c)
 *     GetFileVersionInfoByHandle @ 0x180089A90 (GetFileVersionInfoByHandle.c)
 *     LoadVersionResource16 @ 0x1800B66F0 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B6CB8 (_ExtractVersionResource16WByHandle.c)
 *     UnicodeFromAnsi @ 0x1800BDF44 (UnicodeFromAnsi.c)
 *     GetAcceptLanguagesA @ 0x1800BE900 (GetAcceptLanguagesA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D29F8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D8400 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800D84A0 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800D85D0 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800D88A0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8950 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D8B50 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D8D20 (K32GetMappedFileNameA.c)
 *     DeriveCapabilitySidsFromName @ 0x1800F47B0 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
