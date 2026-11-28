/*
 * XREFs of DeviceIoControl @ 0x18002ABD0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002954C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180029FB8 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180044388 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800445C0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180045050 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180046B7C (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 *     BasepProcessNameGrafting @ 0x180051AF0 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     RemoveDirectoryW @ 0x1800773D0 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DD0 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C160C (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x180108660 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180108A2C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C60 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
