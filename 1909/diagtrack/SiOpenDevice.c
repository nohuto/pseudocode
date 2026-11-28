/*
 * XREFs of SiOpenDevice @ 0x18002D384
 * Callers:
 *     SiGetDeviceNumberInformation @ 0x18028B598 (SiGetDeviceNumberInformation.c)
 *     SiGetDiskPartitionInformation @ 0x18028B66C (SiGetDiskPartitionInformation.c)
 *     SiGetDriveLayoutInformation @ 0x18028B704 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18028BBF8 (SiIssueSynchronousIoctl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SiOpenDevice(PCWSTR SourceString, PHANDLE FileHandle)
{
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF

  *FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return NtOpenFile(FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
}
