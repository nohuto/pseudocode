/*
 * XREFs of IppDestroyMulticastSessionState @ 0x1C008F860
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C008F604 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C008F714 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C0090938 (IppCreateMulticastSessionState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDestroyMulticastSessionState(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rbx
  void *v5; // rcx

  v1 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  while ( v3 != v1 )
  {
    v5 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v5, 0);
  }
  return FsbFree(a1);
}
