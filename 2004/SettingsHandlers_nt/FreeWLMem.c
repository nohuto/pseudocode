/*
 * XREFs of FreeWLMem @ 0x180235BBC
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x1802357B8 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall FreeWLMem(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rcx
  BOOL result; // eax

  ProcessHeap = GetProcessHeap();
  result = 0;
  if ( ProcessHeap )
    return HeapFree(ProcessHeap, 0, lpMem);
  return result;
}
