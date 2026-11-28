/*
 * XREFs of sub_1802352C0 @ 0x1802352C0
 * Callers:
 *     sub_180235200 @ 0x180235200 (sub_180235200.c)
 * Callees:
 *     sub_1802235E8 @ 0x1802235E8 (sub_1802235E8.c)
 */

volatile signed __int32 **__fastcall sub_1802352C0(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  sub_1802235E8(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
