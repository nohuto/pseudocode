/*
 * XREFs of GetThreadDescription @ 0x1800FC2D0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x180090E73 (memmove_0.c)
 */

HRESULT __stdcall GetThreadDescription(HANDLE hThread, PWSTR *ppszThreadDescription)
{
  __int64 v4; // rbx
  SIZE_T i; // r8
  NTSTATUS v6; // eax
  int v7; // ebx
  const void **Heap; // rdi
  ULONG ReturnLength; // [rsp+58h] [rbp+10h] BYREF

  *ppszThreadDescription = 0LL;
  LODWORD(v4) = 144;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  for ( i = 146LL; ; i = v4 + 2 )
  {
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    if ( !Heap )
    {
      v7 = -1073741801;
      goto LABEL_8;
    }
    v6 = NtQueryInformationThread(hThread, ThreadNameInformation, Heap, v4, &ReturnLength);
    v7 = v6;
    if ( v6 != -1073741820 && v6 != -1073741789 && v6 != -2147483643 )
      break;
    v4 = ReturnLength;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  if ( v6 >= 0 )
  {
    ReturnLength = *(unsigned __int16 *)Heap;
    memmove_0(Heap, Heap[1], ReturnLength);
    *((_WORD *)Heap + ((unsigned __int64)ReturnLength >> 1)) = 0;
    *ppszThreadDescription = (PWSTR)Heap;
    Heap = 0LL;
  }
LABEL_8:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v7 | 0x10000000;
}
