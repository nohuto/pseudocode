/*
 * XREFs of DeviceIoControl @ 0x180032680
 * Callers:
 *     GetVolumeNameForRoot @ 0x180033B0C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18003419C (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800344A4 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepProcessNameGrafting @ 0x18004906C (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180062A40 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180067910 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18006A5CC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 *     RemoveDirectoryW @ 0x18006E000 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x1800A3948 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800A4488 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x1800E8D40 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E90DC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E92D0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeviceIoControl(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  DWORD v9; // eax
  NTSTATUS Status; // eax
  HANDLE hEvent; // r10
  LPOVERLAPPED v13; // r11
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  LPOVERLAPPED v16; // r11
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v9 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    if ( v9 == 9 )
    {
      v13 = 0LL;
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v13 = lpOverlapped;
      v14 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v13,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( ((unsigned __int8)hEvent & 1) != 0 )
        v16 = 0LL;
      else
        v16 = lpOverlapped;
      v14 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v16,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    v15 = (unsigned int)v14;
    if ( (v14 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v14 >= 0 && v14 != 259 )
      return 1;
    goto LABEL_24;
  }
  if ( v9 == 9 )
    Status = NtFsControlFile(
               hDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               dwIoControlCode,
               lpInBuffer,
               nInBufferSize,
               lpOutBuffer,
               nOutBufferSize);
  else
    Status = NtDeviceIoControlFile(
               hDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               dwIoControlCode,
               lpInBuffer,
               nInBufferSize,
               lpOutBuffer,
               nOutBufferSize);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(hDevice, 0, 0LL);
    if ( Status < 0 )
      goto LABEL_22;
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
LABEL_22:
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    v15 = (unsigned int)Status;
LABEL_24:
    BaseSetLastNTError(v15);
    return 0;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
