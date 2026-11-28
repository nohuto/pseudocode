/*
 * XREFs of BasepDisableLocalFileBuffering @ 0x1800C1A98
 * Callers:
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 * Callees:
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     CreateEventA @ 0x180053C70 (CreateEventA.c)
 *     GetOverlappedResultEx @ 0x180053ED0 (GetOverlappedResultEx.c)
 */

__int64 __fastcall BasepDisableLocalFileBuffering(unsigned __int64 FileHandle)
{
  unsigned int OverlappedResult; // ebx
  HANDLE EventA; // rax
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v5; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp+10h] BYREF

  OverlappedResult = 1;
  *(_OWORD *)&IoStatusBlock.InternalHigh = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventA;
  if ( EventA )
  {
    p_IoStatusBlock = &IoStatusBlock;
    if ( ((unsigned __int8)EventA & 1) != 0 )
      p_IoStatusBlock = 0LL;
    IoStatusBlock.Internal = 259LL;
    v5 = NtFsControlFile(
           (HANDLE)FileHandle,
           EventA,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x140390u,
           0LL,
           0,
           0LL,
           0);
    if ( v5 < 0 )
    {
      OverlappedResult = 0;
    }
    else if ( v5 == 259 )
    {
      OverlappedResult = GetOverlappedResultEx(
                           (HANDLE)(FileHandle | 1),
                           &IoStatusBlock,
                           &NumberOfBytesTransferred,
                           0xFFFFFFFF,
                           0);
    }
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
  else
  {
    return 0;
  }
  return OverlappedResult;
}
