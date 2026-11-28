/*
 * XREFs of DPA_CreateEx @ 0x1800489B0
 * Callers:
 *     DPA_Create @ 0x1800489A0 (DPA_Create.c)
 *     ??0BUCKET@@QEAA@XZ @ 0x18043B920 (--0BUCKET@@QEAA@XZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     <none>
 */

_DPA *__fastcall DPA_CreateEx(int cpGrow, void *hheap)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  _DPA *result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = (_DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    result->hheap = ProcessHeap;
    if ( cpGrow >= 8 )
      v4 = cpGrow;
    result->cpGrow = v4;
  }
  return result;
}
