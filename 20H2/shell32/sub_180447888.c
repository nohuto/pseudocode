/*
 * XREFs of sub_180447888 @ 0x180447888
 * Callers:
 *     sub_180449C0C @ 0x180449C0C (sub_180449C0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180447888(HANDLE hFile)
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
    LODWORD(EventW) = NtFsControlFile(
                        hFile,
                        EventW,
                        0LL,
                        p_IoStatusBlock,
                        (PIO_STATUS_BLOCK)&IoStatusBlock,
                        0x1401C4u,
                        &unk_1806449F0,
                        0x10u,
                        0LL,
                        0);
    if ( (_DWORD)EventW == 259 )
    {
      NumberOfBytesTransferred = 0;
      LODWORD(EventW) = GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    }
    if ( IoStatusBlock.hEvent )
      LODWORD(EventW) = CloseHandle(IoStatusBlock.hEvent);
  }
  return (int)EventW;
}
