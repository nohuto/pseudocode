/*
 * XREFs of DeleteVolumeMountPointW @ 0x180108660
 * Callers:
 *     RemoveDirectoryW @ 0x1800773D0 (RemoveDirectoryW.c)
 * Callees:
 *     GetDriveTypeW @ 0x180029140 (GetDriveTypeW.c)
 *     CreateFileW @ 0x1800298B0 (CreateFileW.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002ABD0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     DeleteVolumeNameForRoot @ 0x180108A2C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C60 (NotifyMountMgr.c)
 */

BOOL __stdcall DeleteVolumeMountPointW(LPCWSTR lpszVolumeMountPoint)
{
  NTSTATUS inited; // eax
  NTSTATUS v3; // ecx
  LPCWSTR v4; // rcx
  HANDLE FileW; // rax
  HANDLE v7; // rsi
  _WORD *Heap; // rbx
  ULONG v9; // ecx
  __int64 v10; // rax
  _WORD *v11; // r14
  __int16 v12; // cx
  BOOL v13; // ebp
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+80h] [rbp+8h] BYREF

  if ( !lpszVolumeMountPoint )
    goto LABEL_52;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
  if ( inited < 0 )
  {
    v3 = inited;
LABEL_4:
    BaseSetLastNTError(v3);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v3 = -1073741773;
    goto LABEL_4;
  }
  if ( GetDriveTypeW(lpszVolumeMountPoint) == 4 )
    goto LABEL_52;
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v4 = lpszVolumeMountPoint;
      return DeleteVolumeNameForRoot(v4);
    }
  }
  else if ( DestinationString.Length == 14
         && *DestinationString.Buffer == 92
         && DestinationString.Buffer[1] == 92
         && (DestinationString.Buffer[2] == 46 || DestinationString.Buffer[2] == 63)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v4 = lpszVolumeMountPoint + 4;
    return DeleteVolumeNameForRoot(v4);
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW == (HANDLE)-1LL )
    return 0;
  CloseHandle(FileW);
  v7 = CreateFileW(lpszVolumeMountPoint, 0xC0000000, 7u, 0LL, 3u, 0x2200080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( v7 == (HANDLE)-1LL )
    return 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !Heap )
  {
    CloseHandle(v7);
    v9 = 8;
LABEL_53:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  if ( !DeviceIoControl(v7, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) || *(_DWORD *)Heap != -1610612733 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v7);
    return 0;
  }
  v10 = (unsigned __int16)Heap[4];
  v11 = (_WORD *)((char *)Heap + v10);
  if ( Heap[5] != 96 && (Heap[5] != 98 || *(_WORD *)((char *)Heap + v10 + 112) != 92)
    || v11[8] != 92
    || (v12 = *(_WORD *)((char *)Heap + v10 + 18), v12 != 63) && v12 != 92
    || *(_WORD *)((char *)Heap + v10 + 20) != 63
    || *(_WORD *)((char *)Heap + v10 + 22) != 92
    || *(_WORD *)((char *)Heap + v10 + 24) != 86
    || *(_WORD *)((char *)Heap + v10 + 26) != 111
    || *(_WORD *)((char *)Heap + v10 + 28) != 108
    || *(_WORD *)((char *)Heap + v10 + 30) != 117
    || *(_WORD *)((char *)Heap + v10 + 32) != 109
    || *(_WORD *)((char *)Heap + v10 + 34) != 101
    || *(_WORD *)((char *)Heap + v10 + 36) != 123
    || *(_WORD *)((char *)Heap + v10 + 54) != 45
    || *(_WORD *)((char *)Heap + v10 + 64) != 45
    || *(_WORD *)((char *)Heap + v10 + 74) != 45
    || *(_WORD *)((char *)Heap + v10 + 84) != 45
    || *(_WORD *)((char *)Heap + v10 + 110) != 125
    || Heap[5] != 98
    || v12 != 63 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v7);
LABEL_52:
    v9 = 87;
    goto LABEL_53;
  }
  Heap[2] = 0;
  v13 = DeviceIoControl(v7, 0x900ACu, Heap, 8u, 0LL, 0, &BytesReturned, 0LL);
  CloseHandle(v7);
  if ( v13 )
  {
    v11[9] = 92;
    v11[57] = 0;
    NotifyMountMgr(lpszVolumeMountPoint, v11 + 8, 0LL);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v13;
}
