/*
 * XREFs of DeviceIoControl @ 0x18002AFE0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002995C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x18002A3C8 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004493C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180044B70 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180045600 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004712C (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x18004E8E0 (ReplaceFileExInternal.c)
 *     BasepProcessNameGrafting @ 0x1800520B0 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180052180 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 *     RemoveDirectoryW @ 0x1800779D0 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DF0 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C162C (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x180108690 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180108A5C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C90 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
