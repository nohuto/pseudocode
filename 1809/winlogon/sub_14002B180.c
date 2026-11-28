/*
 * XREFs of sub_14002B180 @ 0x14002B180
 * Callers:
 *     sub_14002B158 @ 0x14002B158 (sub_14002B158.c)
 *     sub_14002B324 @ 0x14002B324 (sub_14002B324.c)
 * Callees:
 *     sub_14002B1F0 @ 0x14002B1F0 (sub_14002B1F0.c)
 */

BOOL __fastcall sub_14002B180(LPVOID *a1)
{
  _QWORD *v1; // rbx
  void *v3; // r8
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (void *)v1[6];
    if ( v3 )
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1[6] = 0LL;
    }
    sub_14002B1F0(v1);
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
