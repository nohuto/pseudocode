/*
 * XREFs of BaseMarkFileForDelete @ 0x1800A36D0
 * Callers:
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004B094 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 *     BasepCopyCompression @ 0x18007A4A8 (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x1800A4FDC (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  _BYTE FileInformation[32]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+68h] [rbp-20h]

  if ( !a2 )
  {
    v7 = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    memset_0(FileInformation, 0, 0x28uLL);
    v7 = 128;
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
