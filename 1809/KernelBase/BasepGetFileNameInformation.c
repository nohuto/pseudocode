/*
 * XREFs of BasepGetFileNameInformation @ 0x18002BF00
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18002BB10 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

__int64 __fastcall BasepGetFileNameInformation(
        HANDLE FileHandle,
        FILE_INFORMATION_CLASS FileInformationClass,
        _QWORD *a3)
{
  _DWORD *v4; // rdi
  ULONG v7; // ebx
  _DWORD *Heap; // rax
  int v9; // eax
  size_t v10; // rbx
  __int64 result; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v7 = 528;
  while ( 1 )
  {
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
    v4 = Heap;
    if ( !Heap )
      break;
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v7, FileInformationClass);
    v7 = *v4 + 8;
    if ( v9 != -2147483643 )
      goto LABEL_6;
  }
  v9 = -1073741670;
LABEL_6:
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return 0LL;
  }
  else
  {
    v10 = *(unsigned __int16 *)v4;
    memmove_0(v4, v4 + 1, v10);
    result = 1LL;
    *a3 = v4;
    *((_WORD *)v4 + (v10 >> 1)) = 0;
  }
  return result;
}
