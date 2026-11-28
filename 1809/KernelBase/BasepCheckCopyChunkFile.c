/*
 * XREFs of BasepCheckCopyChunkFile @ 0x1800BAA18
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     DeviceIoControl @ 0x18002A4E0 (DeviceIoControl.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     GetOverlappedResultEx @ 0x1800FEFD0 (GetOverlappedResultEx.c)
 */

__int64 __fastcall BasepCheckCopyChunkFile(unsigned __int64 hDevice, unsigned __int64 FileHandle, void *bAlertable)
{
  wchar_t *lpOutBuffer; // rdi
  unsigned int OverlappedResult; // ebx
  DWORD nOutBufferSize; // ebx
  DWORD v9; // r12d
  wchar_t *v10; // r14
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  int OutBuffer; // [rsp+78h] [rbp-21h] BYREF
  BOOL bAlertablea; // [rsp+80h] [rbp-19h] BYREF
  _BYTE FileInformation[32]; // [rsp+88h] [rbp-11h] BYREF
  int v18; // [rsp+A8h] [rbp+Fh]

  lpOutBuffer = 0LL;
  memset_0(&Overlapped, 0, sizeof(Overlapped));
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !Overlapped.hEvent )
    return 0;
  if ( DeviceIoControl((HANDLE)hDevice, 0x140410u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, &Overlapped)
    || GetLastError() == 997 && GetOverlappedResultEx((HANDLE)(hDevice | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0)
    || GetLastError() != 234 )
  {
    goto LABEL_27;
  }
  if ( !DeviceIoControl((HANDLE)FileHandle, 0x140410u, 0LL, 0, &bAlertablea, 8u, &BytesReturned, &Overlapped)
    && (GetLastError() != 997
     || !GetOverlappedResultEx((HANDLE)(FileHandle | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0))
    && GetLastError() == 234 )
  {
    nOutBufferSize = OutBuffer + 8;
    v9 = bAlertablea + 8;
    lpOutBuffer = (wchar_t *)RtlAllocateHeap(
                               NtCurrentPeb()->ProcessHeap,
                               KernelBaseGlobalData,
                               (unsigned int)(bAlertablea + 8 + OutBuffer + 8) + 8LL);
    if ( lpOutBuffer )
    {
      v10 = (wchar_t *)(((unsigned __int64)lpOutBuffer + nOutBufferSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      OverlappedResult = DeviceIoControl(
                           (HANDLE)hDevice,
                           0x140410u,
                           0LL,
                           0,
                           lpOutBuffer,
                           nOutBufferSize,
                           &BytesReturned,
                           &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_28;
        OverlappedResult = GetOverlappedResultEx((HANDLE)(hDevice | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0);
        if ( !OverlappedResult )
          goto LABEL_28;
      }
      OverlappedResult = DeviceIoControl((HANDLE)FileHandle, 0x140410u, 0LL, 0, v10, v9, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_28;
        OverlappedResult = GetOverlappedResultEx((HANDLE)(FileHandle | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0);
        if ( !OverlappedResult )
          goto LABEL_28;
      }
      if ( *(_DWORD *)v10 == *(_DWORD *)lpOutBuffer
        && !_wcsnicmp(lpOutBuffer + 2, v10 + 2, (unsigned __int64)*(unsigned int *)lpOutBuffer >> 1) )
      {
        OverlappedResult = DeviceIoControl(
                             (HANDLE)hDevice,
                             0x140414u,
                             0LL,
                             0,
                             bAlertable,
                             0x20u,
                             &BytesReturned,
                             &Overlapped);
        if ( OverlappedResult
          || GetLastError() == 997
          && (OverlappedResult = GetOverlappedResultEx(
                                   (HANDLE)(hDevice | 1),
                                   &Overlapped,
                                   &BytesReturned,
                                   0xFFFFFFFF,
                                   0)) != 0 )
        {
          v18 = 0;
          if ( NtQueryInformationFile((HANDLE)FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
            && (v18 & 0x4000) == 0 )
          {
            OverlappedResult = 1;
            goto LABEL_28;
          }
          goto LABEL_27;
        }
LABEL_28:
        if ( lpOutBuffer )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
        goto LABEL_30;
      }
LABEL_27:
      OverlappedResult = 0;
      goto LABEL_28;
    }
  }
  OverlappedResult = 0;
LABEL_30:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
