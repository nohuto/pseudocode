/*
 * XREFs of GetFileInformationByHandleEx @ 0x180063240
 * Callers:
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800BBEB0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepRemoteIsSMBv1 @ 0x1800BC68C (BasepRemoteIsSMBv1.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileInformationByHandleEx(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  int v4; // r11d
  int v6; // esi
  FILE_INFORMATION_CLASS v7; // r10d
  FS_INFORMATION_CLASS v8; // ebp
  BOOLEAN RestartScan; // dl
  DWORD v11; // eax
  NTSTATUS Status; // eax
  NTSTATUS v14; // ecx
  ULONG v15; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF

  v4 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  RestartScan = 0;
  if ( FileInformationClass <= FileRemoteProtocolInfo )
  {
    switch ( FileInformationClass )
    {
      case FileRemoteProtocolInfo:
        v11 = 116;
        v7 = FileRemoteProtocolInformation;
        goto LABEL_8;
      case FileBasicInfo:
        v11 = 40;
        v7 = FileBasicInformation;
        goto LABEL_8;
      case FileStandardInfo:
        v11 = 24;
        v7 = FileStandardInformation;
        goto LABEL_8;
      case FileNameInfo:
        v11 = 8;
        v7 = FileNameInformation;
        goto LABEL_8;
      case FileStreamInfo:
        v11 = 32;
        v7 = FileStreamInformation;
        goto LABEL_8;
      case FileCompressionInfo:
        v11 = 16;
        v7 = FileCompressionInformation;
        goto LABEL_8;
      case FileAttributeTagInfo:
        v11 = 8;
        v7 = FileAttributeTagInformation;
        goto LABEL_8;
      case FileIdBothDirectoryInfo:
        v11 = 112;
        v7 = FileIdBothDirectoryInformation;
        goto LABEL_31;
    }
    if ( FileInformationClass != FileIdBothDirectoryRestartInfo )
      goto LABEL_48;
    v11 = 112;
    v7 = FileIdBothDirectoryInformation;
LABEL_42:
    RestartScan = 1;
    goto LABEL_32;
  }
  switch ( FileInformationClass )
  {
    case FileFullDirectoryInfo:
      v11 = 72;
      v7 = FileFullDirectoryInformation;
      goto LABEL_31;
    case FileFullDirectoryRestartInfo:
      v11 = 72;
      v7 = FileFullDirectoryInformation;
      goto LABEL_42;
    case FileStorageInfo:
      v8 = FileFsSectorSizeInformation;
      v6 = 1;
      v11 = 28;
      break;
    case FileAlignmentInfo:
      v11 = 4;
      v7 = FileAlignmentInformation;
      break;
    case FileIdInfo:
      v11 = 24;
      v7 = FileIdInformation;
      break;
    case FileIdExtdDirectoryInfo:
      v11 = 96;
      v7 = FileIdExtdDirectoryInformation;
LABEL_31:
      RestartScan = 0;
LABEL_32:
      v4 = 1;
      break;
    case FileIdExtdDirectoryRestartInfo:
      v11 = 96;
      v7 = FileIdExtdDirectoryInformation;
      goto LABEL_42;
    default:
LABEL_48:
      v15 = 87;
LABEL_50:
      RtlSetLastWin32Error(v15);
      return 0;
  }
LABEL_8:
  if ( v11 > dwBufferSize )
  {
    v15 = 24;
    goto LABEL_50;
  }
  if ( v6 )
  {
    Status = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v8);
  }
  else if ( v4 )
  {
    Status = NtQueryDirectoryFile(
               hFile,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpFileInformation,
               dwBufferSize,
               v7,
               0,
               0LL,
               RestartScan);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hFile, 0, 0LL);
      if ( Status < 0 )
        goto LABEL_17;
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = NtQueryInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v7);
  }
  if ( Status >= 0 )
  {
    if ( FileInformationClass != FileStreamInfo || IoStatusBlock.Information )
      return 1;
    v14 = -1073741807;
    goto LABEL_18;
  }
LABEL_17:
  v14 = Status;
LABEL_18:
  BaseSetLastNTError(v14);
  return 0;
}
