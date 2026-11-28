/*
 * XREFs of QueryFullProcessImageNameA @ 0x1800B6590
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     WideCharToMultiByte @ 0x180050590 (WideCharToMultiByte.c)
 *     QueryFullProcessImageNameW @ 0x18006BC70 (QueryFullProcessImageNameW.c)
 */

BOOL __stdcall QueryFullProcessImageNameA(HANDLE hProcess, DWORD dwFlags, LPSTR lpExeName, PDWORD lpdwSize)
{
  BOOL v5; // ebx
  __int64 v6; // r9
  NTSTATUS v10; // ecx
  PVOID ProcessHeap; // rbp
  WCHAR *Heap; // rax
  WCHAR *v13; // rsi
  int v14; // eax
  DWORD dwSize; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  v6 = *lpdwSize;
  if ( (unsigned int)v6 > 0x7FFFFFFF )
  {
    v10 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v10);
    return v5;
  }
  dwSize = v6;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = (WCHAR *)RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 2 * v6);
  v13 = Heap;
  if ( !Heap )
  {
    v10 = -1073741801;
    goto LABEL_3;
  }
  if ( QueryFullProcessImageNameW(hProcess, dwFlags, Heap, &dwSize) )
  {
    v14 = WideCharToMultiByte(0, 0x400u, v13, dwSize + 1, lpExeName, *lpdwSize, 0LL, 0LL);
    if ( v14 )
    {
      v5 = 1;
      *lpdwSize = v14 - 1;
    }
  }
  RtlFreeHeap(ProcessHeap, 0, v13);
  return v5;
}
