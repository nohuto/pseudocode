/*
 * XREFs of ??1OperationTileHeaderPart@@QAE@XZ @ 0x69B1BD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall OperationTileHeaderPart::~OperationTileHeaderPart(OperationTileHeaderPart *this)
{
  HANDLE ProcessHeap; // eax
  void *v2; // [esp-4h] [ebp-4h]

  if ( *((_DWORD *)this + 1) )
  {
    v2 = (void *)*((_DWORD *)this + 1);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
}
