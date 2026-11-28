/*
 * XREFs of BasepTransferEncryption @ 0x1800BC83C
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18008A8CC (IsEfsClientQueryProtectorsPresent.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800BAE00 (BasepCopyEfsDescriptorProtector.c)
 */

__int64 __fastcall BasepTransferEncryption(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        char a7)
{
  unsigned int v8; // ebx
  int v12; // esi
  ULONG v13; // ecx
  int EncryptedFileVersion; // eax
  unsigned int v15; // eax
  int v16; // r8d
  int v17; // eax
  int v19; // [rsp+30h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-30h] BYREF

  v19 = 5;
  v8 = 0;
  if ( a6 == -1 )
    v12 = (a5 & 0x4000) == 0;
  else
    v12 = a6 & 0x4000;
  if ( (a5 & 0x4000) == 0 )
    return 1;
  if ( FileHandle )
  {
    NtClose(*FileHandle);
    *FileHandle = (HANDLE)-1LL;
  }
  if ( IsEfsClientQueryProtectorsPresent() )
  {
    EncryptedFileVersion = EfsClientGetEncryptedFileVersion(a3, &v19, 0LL);
    if ( EncryptedFileVersion && (a7 & 1) == 0 )
      goto LABEL_13;
LABEL_14:
    v15 = v19 - 5;
    if ( v12 )
    {
      if ( v15 > 1 )
        goto LABEL_16;
      v16 = 1;
    }
    else
    {
      if ( v15 > 1 )
      {
LABEL_16:
        EncryptedFileVersion = 50;
        goto LABEL_19;
      }
      v16 = 0;
    }
    EncryptedFileVersion = BasepCopyEfsDescriptorProtector(a3, a4, v16);
    if ( !EncryptedFileVersion )
      goto LABEL_20;
LABEL_19:
    if ( (a7 & 1) != 0 )
    {
LABEL_20:
      if ( FileHandle )
      {
        v17 = NtOpenFile(FileHandle, 0xC0150000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
        if ( v17 == -1073741790 )
        {
          if ( (a7 & 1) == 0
            || (v17 = NtOpenFile(FileHandle, 0x80150000, ObjectAttributes, &IoStatusBlock, 0, 0x60u), v17 == -1073741790) )
          {
            if ( (a7 & 1) == 0 )
            {
LABEL_27:
              BaseSetLastNTError(v17);
              return v8;
            }
            v17 = NtOpenFile(FileHandle, 0x80110000, ObjectAttributes, &IoStatusBlock, 0, 0x60u);
          }
        }
        if ( v17 < 0 )
          goto LABEL_27;
      }
      return 1;
    }
LABEL_13:
    v13 = EncryptedFileVersion;
    goto LABEL_10;
  }
  if ( (a7 & 1) != 0 )
    goto LABEL_14;
  v13 = 50;
LABEL_10:
  RtlSetLastWin32Error(v13);
  return v8;
}
