/*
 * XREFs of NtfsInheritStorageReserveId @ 0x1C021DD48
 * Callers:
 *     NtfsWalkDownTreeOnDisk @ 0x1C01D8110 (NtfsWalkDownTreeOnDisk.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInheritStorageReserveId(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        __int64 a4,
        PVOID FileInformation)
{
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int32 v9; // [rsp+80h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES v11; // [rsp+98h] [rbp-40h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  FileHandle = 0LL;
  v11.Length = 48;
  v11.RootDirectory = a2;
  v11.Attributes = 512;
  v11.ObjectName = a3;
  *(_OWORD *)&v11.SecurityDescriptor = 0LL;
  v9 = IoCreateFileSpecifyDeviceObjectHint(
         &FileHandle,
         0x100002u,
         &v11,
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
         *(PVOID *)(*(_QWORD *)(v5 + 240) + 8LL));
  if ( (v9 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_8;
    v6 = 4525482LL;
    v7 = v9;
    goto LABEL_7;
  }
  v9 = ZwSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 8u, FileStorageReserveIdInformation);
  if ( NtfsStatusDebugFlags )
  {
    v7 = v9;
    if ( v9 )
    {
      v6 = 4525492LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v6);
    }
  }
LABEL_8:
  if ( FileHandle )
    ZwClose(FileHandle);
  return v9;
}
