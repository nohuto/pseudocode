/*
 * XREFs of DeviceIoControl @ 0x1800358B0
 * Callers:
 *     GetVolumeNameForRoot @ 0x180034C8C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180035C24 (BasepGetVolumeNameFromReparsePoint.c)
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004D0A8 (BasepGetVolumeGUIDFromNTName.c)
 *     FindFirstVolumeW @ 0x18004D410 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004EF00 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18004F130 (GetVolumePathNamesForVolumeNameW.c)
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18006B104 (BasepProcessNameGrafting.c)
 *     RemoveDirectoryW @ 0x18007E980 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x1800E1FF0 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E282C (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x18012ABC0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18012AF8C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x18012B1C0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
  __int64 v12; // rcx
  LPOVERLAPPED v13; // r11
  HANDLE hEvent; // rdx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v9 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    v12 = (__int64)lpOverlapped->hEvent & 1;
    v13 = 0LL;
    hEvent = lpOverlapped->hEvent;
    if ( v9 == 9 )
    {
      if ( !v12 )
        v13 = lpOverlapped;
      v15 = NtFsControlFile(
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
      if ( !v12 )
        v13 = lpOverlapped;
      v15 = NtDeviceIoControlFile(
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
    v16 = (unsigned int)v15;
    if ( (v15 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v15 >= 0 && v15 != 259 )
      return 1;
LABEL_19:
    BaseSetLastNTError(v16);
    return 0;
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
      goto LABEL_24;
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
LABEL_24:
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    v16 = (unsigned int)Status;
    goto LABEL_19;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
