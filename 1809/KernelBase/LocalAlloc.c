/*
 * XREFs of LocalAlloc @ 0x180024380
 * Callers:
 *     K32GetDeviceDriverBaseNameW @ 0x18001FFF0 (K32GetDeviceDriverBaseNameW.c)
 *     StrDupA @ 0x180022F20 (StrDupA.c)
 *     FindDeviceDriver @ 0x180022FD8 (FindDeviceDriver.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180023134 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     BaseDllFormatMessage @ 0x1800232C0 (BaseDllFormatMessage.c)
 *     StrDupW @ 0x180023AF0 (StrDupW.c)
 *     IsTokenRestricted @ 0x180023B50 (IsTokenRestricted.c)
 *     K32GetProcessImageFileNameW @ 0x180023F40 (K32GetProcessImageFileNameW.c)
 *     SHRegOpenUSKeyW @ 0x1800242C0 (SHRegOpenUSKeyW.c)
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002EB98 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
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
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D3CE8 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800D89B0 (K32GetDeviceDriverFileNameW.c)
 *     CallBackConvertToAscii @ 0x1800D8A50 (CallBackConvertToAscii.c)
 *     K32EnumPageFilesW @ 0x1800D8B80 (K32EnumPageFilesW.c)
 *     K32GetModuleBaseNameA @ 0x1800D8E50 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800D8F00 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800D9100 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800D92D0 (K32GetMappedFileNameA.c)
 *     DeriveCapabilitySidsFromName @ 0x1800F6D10 (DeriveCapabilitySidsFromName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
