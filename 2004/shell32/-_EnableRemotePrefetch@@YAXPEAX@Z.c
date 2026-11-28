/*
 * XREFs of ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x180446EA8
 * Callers:
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18044922C (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall _EnableRemotePrefetch(HANDLE hFile)
{
  HANDLE EventW; // rax
  _OVERLAPPED *p_IoStatusBlock; // r9
  _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+70h] [rbp-18h] BYREF

  *(_OWORD *)&IoStatusBlock.InternalHigh = 0LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventW;
  if ( EventW )
  {
    p_IoStatusBlock = &IoStatusBlock;
    if ( ((unsigned __int8)EventW & 1) != 0 )
      p_IoStatusBlock = 0LL;
    IoStatusBlock.Internal = 259LL;
    if ( NtFsControlFile(
           hFile,
           EventW,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           &unk_180644848,
           0x10u,
           0LL,
           0) == 259 )
    {
      NumberOfBytesTransferred = 0;
      GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    }
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
}
