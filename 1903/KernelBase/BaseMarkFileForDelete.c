/*
 * XREFs of BaseMarkFileForDelete @ 0x1800B8F20
 * Callers:
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180049048 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x180054190 (ReplaceFileExInternal.c)
 *     BasepCopyCompression @ 0x180088170 (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x1800BA644 (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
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
