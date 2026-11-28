/*
 * XREFs of SiGetDiskPartitionInformation @ 0x18028B66C
 * Callers:
 *     SiValidateSystemPartition @ 0x18028BED4 (SiValidateSystemPartition.c)
 * Callees:
 *     SiOpenDevice @ 0x18002D384 (SiOpenDevice.c)
 */

__int64 __fastcall SiGetDiskPartitionInformation(const WCHAR *a1, void *a2)
{
  NTSTATUS v3; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp+18h] BYREF

  FileHandle = 0LL;
  v3 = SiOpenDevice(a1, &FileHandle);
  if ( v3 >= 0 )
  {
    IoStatusBlock.Pointer = 0LL;
    IoStatusBlock.Information = 0LL;
    v3 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70048u, 0LL, 0, a2, 0x90u);
  }
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v3;
}
