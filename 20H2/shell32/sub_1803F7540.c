/*
 * XREFs of sub_1803F7540 @ 0x1803F7540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F7540(_BYTE *a1, BOOL *a2)
{
  BOOL v2; // ebx

  v2 = 0;
  if ( a1[100] )
    v2 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 96LL))(a1) != 0;
  *a2 = v2;
  return 0LL;
}
