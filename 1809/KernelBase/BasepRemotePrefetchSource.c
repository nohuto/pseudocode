/*
 * XREFs of BasepRemotePrefetchSource @ 0x1800BC6F4
 * Callers:
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 * Callees:
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     GetOverlappedResultEx @ 0x1800FEFD0 (GetOverlappedResultEx.c)
 */

_BOOL8 __fastcall BasepRemotePrefetchSource(unsigned __int64 FileHandle, int a2)
{
  int v4; // eax
  BOOL v5; // ebx
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v7; // eax
  DWORD NumberOfBytesTransferred; // [rsp+50h] [rbp-9h] BYREF
  struct _OVERLAPPED IoStatusBlock; // [rsp+58h] [rbp-1h] BYREF
  _QWORD InputBuffer[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v12; // [rsp+88h] [rbp+2Fh]
  int v13; // [rsp+8Ch] [rbp+33h]

  memset_0(&IoStatusBlock, 0, sizeof(IoStatusBlock));
  InputBuffer[0] = 1793LL;
  v4 = 0;
  InputBuffer[1] = 5633LL;
  v12 = 3;
  v5 = 0;
  if ( a2 )
    v4 = a2;
  v13 = v4;
  IoStatusBlock.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( IoStatusBlock.hEvent )
  {
    p_IoStatusBlock = &IoStatusBlock;
    IoStatusBlock.Internal = 259LL;
    if ( ((__int64)IoStatusBlock.hEvent & 1) != 0 )
      p_IoStatusBlock = 0LL;
    v7 = NtFsControlFile(
           (HANDLE)FileHandle,
           IoStatusBlock.hEvent,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           InputBuffer,
           a2 != 0 ? 24 : 16,
           0LL,
           0);
    if ( v7 >= 0 )
      v5 = v7 != 259
        || GetOverlappedResultEx((HANDLE)(FileHandle | 1), &IoStatusBlock, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
  return v5;
}
