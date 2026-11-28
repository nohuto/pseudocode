/*
 * XREFs of SiIssueSynchronousIoctl @ 0x1802A43DC
 * Callers:
 *     SiValidateSystemPartition @ 0x1802A47A4 (SiValidateSystemPartition.c)
 *     SiGetEfiSystemDevice @ 0x1802A4B0C (SiGetEfiSystemDevice.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x1802A5808 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     SiOpenDevice @ 0x1802A4480 (SiOpenDevice.c)
 */

__int64 __fastcall SiIssueSynchronousIoctl(
        const WCHAR *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS v7; // ebx
  HANDLE FileHandle; // [rsp+50h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-20h] BYREF

  FileHandle = 0LL;
  v7 = SiOpenDevice(a1, &FileHandle);
  if ( v7 >= 0 )
    v7 = NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x2D1400u,
           a3,
           0xCu,
           OutputBuffer,
           OutputBufferLength);
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v7;
}
