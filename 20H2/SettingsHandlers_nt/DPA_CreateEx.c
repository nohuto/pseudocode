/*
 * XREFs of DPA_CreateEx @ 0x1801DEA2C
 * Callers:
 *     DPA_Create @ 0x1801DEA20 (DPA_Create.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rdi
  HDPA result; // rax

  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow < 8 )
      cpGrow = 8;
    *((_DWORD *)result + 7) = cpGrow;
  }
  return result;
}
