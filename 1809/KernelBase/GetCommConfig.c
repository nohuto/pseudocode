/*
 * XREFs of GetCommConfig @ 0x1800FBBB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     GetCommState @ 0x1800FC360 (GetCommState.c)
 */

BOOL __stdcall GetCommConfig(HANDLE hCommDev, LPCOMMCONFIG lpCC, LPDWORD lpdwSize)
{
  HANDLE EventA; // rsi
  NTSTATUS Status; // ecx
  DWORD OutputBufferLength; // eax
  NTSTATUS v10; // ecx
  NTSTATUS v11; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  DWORD OutputBuffer; // [rsp+A8h] [rbp+20h] BYREF

  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hCommDev, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0080u, 0LL, 0, &OutputBuffer, 4u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  OutputBufferLength = OutputBuffer;
  if ( (Status & 0xC0000000) == 0xC0000000 )
    OutputBufferLength = 0;
  OutputBuffer = OutputBufferLength;
  if ( OutputBufferLength )
  {
    if ( !lpdwSize )
    {
      CloseHandle(EventA);
      goto LABEL_10;
    }
    if ( *lpdwSize < 0x34 )
    {
      CloseHandle(EventA);
      BaseSetLastNTError(-1073741811);
      *lpdwSize = OutputBuffer;
      return 0;
    }
    if ( lpCC )
    {
      lpCC->wVersion = 1;
      lpCC->dwProviderSubType = 6;
      if ( *lpdwSize >= OutputBufferLength )
      {
        *lpdwSize = OutputBufferLength;
        v11 = NtDeviceIoControlFile(
                hCommDev,
                EventA,
                0LL,
                0LL,
                &IoStatusBlock,
                0x1B0084u,
                0LL,
                0,
                lpCC,
                OutputBufferLength);
        if ( v11 == 259 )
        {
          v11 = NtWaitForSingleObject(EventA, 0, 0LL);
          if ( v11 >= 0 )
            v11 = IoStatusBlock.Status;
        }
        CloseHandle(EventA);
        if ( (v11 & 0xC0000000) == 0xC0000000 )
        {
          v10 = v11;
          goto LABEL_11;
        }
      }
      else
      {
        *(_QWORD *)&lpCC->dwProviderOffset = 0LL;
        lpCC->wcProviderData[0] = 0;
        *lpdwSize = 52;
        CloseHandle(EventA);
      }
      return GetCommState(hCommDev, &lpCC->dcb);
    }
    *lpdwSize = OutputBufferLength;
    CloseHandle(EventA);
  }
  else
  {
    CloseHandle(EventA);
    if ( !lpdwSize )
    {
LABEL_10:
      v10 = -1073741811;
LABEL_11:
      BaseSetLastNTError(v10);
      return 0;
    }
    if ( *lpdwSize < 0x34 )
    {
      BaseSetLastNTError(-1073741811);
      *lpdwSize = 52;
      return 0;
    }
    *lpdwSize = 52;
    if ( lpCC )
    {
      lpCC->dwSize = 52;
      *(_DWORD *)&lpCC->wVersion = 1;
      *(_QWORD *)&lpCC->dwProviderSubType = 1LL;
      lpCC->dwProviderSize = 0;
      lpCC->wcProviderData[0] = 0;
      return GetCommState(hCommDev, &lpCC->dcb);
    }
  }
  return 1;
}
