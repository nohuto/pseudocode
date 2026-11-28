/*
 * XREFs of NtfsInheritStorageReserveId @ 0x1C02290D8
 * Callers:
 *     NtfsWalkDownTreeOnDisk @ 0x1C01EA8D8 (NtfsWalkDownTreeOnDisk.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsInheritStorageReserveId(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        PVOID FileInformation)
{
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int32 v11; // [rsp+80h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-40h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(a1 + 96);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = IoCreateFileSpecifyDeviceObjectHint(
          &FileHandle,
          0x100002u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          7u,
          1u,
          0x200020u,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(v7 + 248) + 8LL));
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_8;
    v8 = 4525914LL;
    v9 = v11;
    goto LABEL_7;
  }
  v11 = ZwSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 8u, FileStorageReserveIdInformation);
  if ( NtfsStatusDebugFlags )
  {
    v9 = v11;
    if ( v11 )
    {
      v8 = 4525924LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v8);
    }
  }
LABEL_8:
  if ( FileHandle )
    ZwClose(FileHandle);
  return v11;
}
