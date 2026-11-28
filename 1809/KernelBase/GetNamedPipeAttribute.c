/*
 * XREFs of GetNamedPipeAttribute @ 0x18001A240
 * Callers:
 *     GetNamedPipeClientComputerNameW @ 0x18001A1E0 (GetNamedPipeClientComputerNameW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

__int64 __fastcall GetNamedPipeAttribute(HANDLE FileHandle, int a2, _BYTE *a3, void *a4, ULONG *a5)
{
  int v8; // edx
  ULONG FsControlCode; // ebx
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  NTSTATUS Status; // ebx
  __int64 v13; // rcx
  __int64 result; // rax
  HANDLE EventHandle; // [rsp+58h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF

  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        RtlSetLastWin32Error(0x57u);
        return 0LL;
      }
      FsControlCode = 1114168;
    }
    else
    {
      FsControlCode = 1114160;
    }
  }
  else
  {
    FsControlCode = 1114152;
  }
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    goto LABEL_12;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  Status = NtFsControlFile(FileHandle, EventHandle, 0LL, 0LL, &IoStatusBlock, FsControlCode, a3, v11 + 1, a4, *a5);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventHandle, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  NtClose(EventHandle);
  if ( Status < 0 )
  {
    v13 = (unsigned int)Status;
LABEL_12:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  result = 1LL;
  *(_QWORD *)a5 = IoStatusBlock.Information;
  return result;
}
