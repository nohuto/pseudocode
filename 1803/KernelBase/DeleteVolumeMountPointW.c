/*
 * XREFs of DeleteVolumeMountPointW @ 0x1800E8D40
 * Callers:
 *     RemoveDirectoryW @ 0x18006E000 (RemoveDirectoryW.c)
 * Callees:
 *     DeviceIoControl @ 0x180032680 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x1800347F0 (CreateFileW.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     GetDriveTypeW @ 0x180035EC0 (GetDriveTypeW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E90DC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E92D0 (NotifyMountMgr.c)
 */

BOOL __stdcall DeleteVolumeMountPointW(LPCWSTR lpszVolumeMountPoint)
{
  ULONG v2; // ecx
  NTSTATUS inited; // eax
  NTSTATUS v4; // ecx
  LPCWSTR v5; // rcx
  HANDLE FileW; // rax
  HANDLE v8; // rsi
  _WORD *Heap; // rbx
  __int64 v10; // rax
  _WORD *v11; // r14
  __int16 v12; // cx
  BOOL v13; // ebp
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  DWORD BytesReturned; // [rsp+80h] [rbp+8h] BYREF

  if ( !lpszVolumeMountPoint )
    goto LABEL_2;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
  if ( inited < 0 )
  {
    v4 = inited;
LABEL_6:
    BaseSetLastNTError(v4);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v4 = -1073741773;
    goto LABEL_6;
  }
  if ( GetDriveTypeW(lpszVolumeMountPoint) == 4 )
  {
LABEL_2:
    v2 = 87;
LABEL_3:
    RtlSetLastWin32Error(v2);
    return 0;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v5 = lpszVolumeMountPoint;
      return DeleteVolumeNameForRoot(v5);
    }
  }
  else if ( DestinationString.Length == 14
         && *DestinationString.Buffer == 92
         && DestinationString.Buffer[1] == 92
         && (DestinationString.Buffer[2] == 46 || DestinationString.Buffer[2] == 63)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v5 = lpszVolumeMountPoint + 4;
    return DeleteVolumeNameForRoot(v5);
  }
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( FileW == (HANDLE)-1LL )
    return 0;
  CloseHandle(FileW);
  v8 = CreateFileW(lpszVolumeMountPoint, 0xC0000000, 7u, 0LL, 3u, 0x2200080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( v8 == (HANDLE)-1LL )
    return 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !Heap )
  {
    CloseHandle(v8);
    v2 = 8;
    goto LABEL_3;
  }
  if ( !DeviceIoControl(v8, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) || *(_DWORD *)Heap != -1610612733 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    CloseHandle(v8);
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
    CloseHandle(v8);
    goto LABEL_2;
  }
  Heap[2] = 0;
  v13 = DeviceIoControl(v8, 0x900ACu, Heap, 8u, 0LL, 0, &BytesReturned, 0LL);
  CloseHandle(v8);
  if ( v13 )
  {
    v11[9] = 92;
    v11[57] = 0;
    NotifyMountMgr(lpszVolumeMountPoint, v11 + 8, 0LL);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v13;
}
