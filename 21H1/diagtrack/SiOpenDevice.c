/*
 * XREFs of SiOpenDevice @ 0x1802A1408
 * Callers:
 *     SiGetDeviceNumberInformation @ 0x1802A0CB0 (SiGetDeviceNumberInformation.c)
 *     SiGetDiskPartitionInformation @ 0x1802A0D90 (SiGetDiskPartitionInformation.c)
 *     SiGetDriveLayoutInformation @ 0x1802A0E30 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x1802A1364 (SiIssueSynchronousIoctl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SiOpenDevice(PCWSTR SourceString, PHANDLE FileHandle)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF

  *FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  return NtOpenFile(FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
}
