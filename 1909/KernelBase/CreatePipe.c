/*
 * XREFs of CreatePipe @ 0x180074C10
 * Callers:
 *     _CreatePseudoConsole @ 0x1800F2218 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreatePipe(PHANDLE hReadPipe, PHANDLE hWritePipe, LPSECURITY_ATTRIBUTES lpPipeAttributes, DWORD nSize)
{
  ULONG InBufferSize; // esi
  void *lpSecurityDescriptor; // rdi
  ULONG v9; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  BOOL result; // eax
  NTSTATUS v13; // ecx
  HANDLE NamedPipeFileHandle; // [rsp+78h] [rbp-29h] BYREF
  __int16 v15; // [rsp+80h] [rbp-21h] BYREF
  const wchar_t *v16; // [rsp+88h] [rbp-19h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-11h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+1Fh] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+C8h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+2Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp+37h] BYREF

  DefaultTimeOut.QuadPart = -1200000000LL;
  InBufferSize = 4096;
  if ( nSize )
    InBufferSize = nSize;
  if ( !qword_18026D760 )
  {
    v16 = L"\\Device\\NamedPipe\\";
    ObjectAttributes.Length = 48;
    v15 = 36;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
    ObjectAttributes.Attributes = 0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = NtOpenFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
    if ( v10 < 0 )
    {
LABEL_13:
      v13 = v10;
      goto LABEL_15;
    }
    if ( _InterlockedCompareExchange64(&qword_18026D760, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  v16 = 0LL;
  v15 = 0;
  if ( lpPipeAttributes )
  {
    lpSecurityDescriptor = lpPipeAttributes->lpSecurityDescriptor;
    v9 = lpPipeAttributes->bInheritHandle ? 66 : 64;
  }
  else
  {
    v9 = 64;
    lpSecurityDescriptor = 0LL;
  }
  ObjectAttributes.RootDirectory = (HANDLE)qword_18026D760;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
  ObjectAttributes.Attributes = v9;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v10 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          0x80100100,
          &ObjectAttributes,
          &IoStatusBlock,
          3u,
          2u,
          0x20u,
          0,
          0,
          0,
          1u,
          InBufferSize,
          InBufferSize,
          &DefaultTimeOut);
  if ( v10 < 0 )
    goto LABEL_13;
  ObjectAttributes.RootDirectory = NamedPipeFileHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v9;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x40100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
  if ( v11 >= 0 )
  {
    *hReadPipe = NamedPipeFileHandle;
    result = 1;
    *hWritePipe = FileHandle;
    return result;
  }
  NtClose(NamedPipeFileHandle);
  v13 = v11;
LABEL_15:
  BaseSetLastNTError(v13);
  return 0;
}
