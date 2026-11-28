/*
 * XREFs of CreateConsoleScreenBuffer @ 0x1800F4C60
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001C538 (ConsoleCallServer.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  int v5; // eax
  unsigned __int16 v8; // r14
  _BYTE *EaBuffer; // rbx
  size_t v10; // r15
  char *Heap; // rax
  NTSTATUS v12; // ecx
  ULONG v13; // r15d
  __int64 v14; // xmm0_8
  void *lpSecurityDescriptor; // rdi
  NTSTATUS v16; // edi
  NTSTATUS v17; // eax
  ULONG v18; // eax
  ULONG v20; // eax
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v28[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE P[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v33; // [rsp+F6h] [rbp-Ah]

  v5 = 0;
  v24 = dwFlags;
  if ( dwFlags == 2 )
  {
    v10 = *(unsigned int *)lpScreenBufferData;
    v25 = *((_DWORD *)lpScreenBufferData + 4);
    HIDWORD(v24) = v10;
    v8 = v10 + 24;
    if ( (unsigned int)v10 > 0xFFFF || v8 < 0x18u )
    {
      v12 = -1073741675;
      goto LABEL_23;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(v10 + 24));
    EaBuffer = Heap;
    if ( !Heap )
    {
      v12 = -1073741801;
LABEL_23:
      v20 = RtlNtStatusToDosError(v12);
      RtlSetLastWin32Error(v20);
      return (HANDLE)-1LL;
    }
    *((_WORD *)Heap + 3) = v10 + 12;
    memcpy_0(Heap + 21, *((const void **)lpScreenBufferData + 1), v10);
    v5 = v25;
  }
  else
  {
    v8 = 24;
    v33 = 12;
    EaBuffer = P;
  }
  *(_DWORD *)EaBuffer = 0;
  v13 = 64;
  *((_WORD *)EaBuffer + 2) = 0;
  v14 = v24;
  EaBuffer[8] = 0;
  *(_QWORD *)(EaBuffer + 9) = v14;
  *(_DWORD *)(EaBuffer + 17) = v5;
  if ( !lpSecurityAttributes )
  {
    lpSecurityDescriptor = 0LL;
    goto LABEL_13;
  }
  if ( lpSecurityAttributes->nLength != 24 )
  {
    v12 = -1073741811;
    goto LABEL_23;
  }
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v13 = lpSecurityAttributes->bInheritHandle ? 66 : 64;
LABEL_13:
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v13;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v16 = NtCreateFile(
          &FileHandle,
          dwDesiredAccess | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          2u,
          0x20u,
          EaBuffer,
          v8);
  if ( EaBuffer != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v16 < 0 )
  {
    v12 = v16;
    goto LABEL_23;
  }
  if ( dwFlags != 2 )
    return FileHandle;
  v17 = ConsoleCallServer((__int64)FileHandle, (__int64)v28, 16777225LL, 16);
  if ( v17 >= 0 )
  {
    *((_QWORD *)lpScreenBufferData + 3) = v29;
    *((_QWORD *)lpScreenBufferData + 4) = v30;
    return FileHandle;
  }
  v18 = RtlNtStatusToDosError(v17);
  RtlSetLastWin32Error(v18);
  NtClose(FileHandle);
  return (HANDLE)-1LL;
}
