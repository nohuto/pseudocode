/*
 * XREFs of GetNamedPipeHandleStateW @ 0x1800F8430
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetNamedPipeHandleStateW(
        HANDLE hNamedPipe,
        LPDWORD lpState,
        LPDWORD lpCurInstances,
        LPDWORD lpMaxCollectionCount,
        LPDWORD lpCollectDataTimeout,
        LPWSTR lpUserName,
        DWORD nMaxUserNameSize)
{
  int v11; // eax
  DWORD v13; // eax
  unsigned __int64 v14; // rdx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-50h] BYREF
  __int64 FileInformation; // [rsp+40h] [rbp-40h] BYREF
  DWORD v17; // [rsp+48h] [rbp-38h]
  _BYTE v18[12]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-24h]

  if ( lpState )
  {
    v11 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 8u, FilePipeInformation);
    if ( v11 < 0 )
    {
LABEL_3:
      BaseSetLastNTError(v11);
      return 0;
    }
    *lpState = (HIDWORD(FileInformation) != 0) | ((_DWORD)FileInformation != 0 ? 2 : 0);
  }
  if ( lpCurInstances )
  {
    v11 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, v18, 0x28u, FilePipeLocalInformation);
    if ( v11 < 0 )
      goto LABEL_3;
    v13 = v19;
    if ( v19 >= 0xFF )
      v13 = 255;
    *lpCurInstances = v13;
  }
  if ( lpMaxCollectionCount || lpCollectDataTimeout )
  {
    v11 = NtQueryInformationFile(hNamedPipe, &IoStatusBlock, &FileInformation, 0x10u, FilePipeRemoteInformation);
    if ( v11 < 0 )
      goto LABEL_3;
    if ( lpMaxCollectionCount )
      *lpMaxCollectionCount = v17;
    if ( lpCollectDataTimeout )
    {
      v14 = -FileInformation / 0x2710uLL;
      if ( -FileInformation / 0x271000000000uLL )
        LODWORD(v14) = -2;
      *lpCollectDataTimeout = v14;
    }
  }
  if ( lpUserName )
    return NpGetUserName(hNamedPipe, lpUserName, nMaxUserNameSize);
  else
    return 1;
}
