/*
 * XREFs of BasepRequestCompressedTrafficForFile @ 0x1800BAD48
 * Callers:
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     CreateEventA @ 0x180049600 (CreateEventA.c)
 */

__int64 __fastcall BasepRequestCompressedTrafficForFile(HANDLE FileHandle)
{
  HANDLE EventA; // rdi
  unsigned int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( EventA )
  {
    Status = NtFsControlFile(FileHandle, EventA, 0LL, 0LL, &IoStatusBlock, 0x140200u, 0LL, 0, 0LL, 0);
    if ( Status == 259 )
    {
      NtWaitForSingleObject(EventA, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    CloseHandle(EventA);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return Status;
}
