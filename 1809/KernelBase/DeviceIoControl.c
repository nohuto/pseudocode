/*
 * XREFs of DeviceIoControl @ 0x18002A4E0
 * Callers:
 *     BasepGetVolumeGUIDFromNTName @ 0x18002AB18 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002AEC4 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x18002C0B0 (GetVolumeNameForRoot.c)
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180063420 (BasepProcessNameGrafting.c)
 *     FindFirstVolumeW @ 0x180069D50 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006A220 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180078FDC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     RemoveDirectoryW @ 0x18007B510 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x1800BAA18 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800BB564 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x180100160 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18010052C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180100760 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
LABEL_20:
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
      goto LABEL_21;
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
LABEL_21:
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    v16 = (unsigned int)Status;
    goto LABEL_20;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
