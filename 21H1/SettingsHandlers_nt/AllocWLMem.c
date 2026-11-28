/*
 * XREFs of AllocWLMem @ 0x1802342C0
 * Callers:
 *     AllocateWLMemory @ 0x18023437C (AllocateWLMemory.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall AllocWLMem(SIZE_T dwBytes)
{
  LPVOID v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = 0LL;
  if ( dwBytes )
  {
    ProcessHeap = GetProcessHeap();
    if ( ProcessHeap )
    {
      v1 = HeapAlloc(ProcessHeap, 8u, dwBytes);
      if ( !v1 )
        SetLastError(8u);
    }
    return v1;
  }
  else
  {
    SetLastError(0x57u);
    return 0LL;
  }
}
