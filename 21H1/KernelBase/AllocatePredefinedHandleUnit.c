/*
 * XREFs of AllocatePredefinedHandleUnit @ 0x18007366C
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     RemapPredefinedHandleInternal @ 0x1800DC0E0 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall AllocatePredefinedHandleUnit(__int64 a1)
{
  _DWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    result[2] = 0;
    *((_QWORD *)result + 2) = a1;
    *((_QWORD *)result + 3) = 0LL;
  }
  return result;
}
