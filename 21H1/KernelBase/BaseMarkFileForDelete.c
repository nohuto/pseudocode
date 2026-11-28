/*
 * XREFs of BaseMarkFileForDelete @ 0x1800C0B20
 * Callers:
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180051588 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x18008D03C (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x1800C2250 (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800C4010 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  _OWORD FileInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h]

  if ( !a2 )
  {
    LODWORD(v7) = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = 128LL;
    memset(FileInformation, 0, sizeof(FileInformation));
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
