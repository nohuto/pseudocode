/*
 * XREFs of DeviceIoControl @ 0x18002EC20
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002D09C (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002D308 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumeNameForRoot @ 0x18002DF14 (GetVolumeNameForRoot.c)
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x180054950 (ReplaceFileExInternal.c)
 *     FindFirstVolumeW @ 0x18006A170 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006A6F0 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepProcessNameGrafting @ 0x180075758 (BasepProcessNameGrafting.c)
 *     RemoveDirectoryW @ 0x18007B260 (RemoveDirectoryW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007D938 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepCheckCopyChunkFile @ 0x1800B8CA8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800B94E4 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x1800FD940 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800FDD0C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800FDF40 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
  DWORD v10; // eax
  NTSTATUS Status; // eax
  HANDLE hEvent; // rdx
  LPOVERLAPPED v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v10 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v14 = 0LL;
    if ( v10 == 9 )
    {
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v14 = lpOverlapped;
      v15 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v14,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v14 = lpOverlapped;
      v15 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v14,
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
  if ( v10 == 9 )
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
