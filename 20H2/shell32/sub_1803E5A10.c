/*
 * XREFs of sub_1803E5A10 @ 0x1803E5A10
 * Callers:
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DF490 @ 0x1803DF490 (sub_1803DF490.c)
 *     sub_1803E5DC0 @ 0x1803E5DC0 (sub_1803E5DC0.c)
 */

__int64 __fastcall sub_1803E5A10(__int64 a1, _QWORD *a2)
{
  int v4; // ebx

  *a2 = 0LL;
  v4 = -2147418113;
  if ( !(unsigned int)sub_1803DF490(*(_QWORD *)(a1 + 152)) && !*(_QWORD *)(a1 + 160) )
  {
    v4 = sub_1803E5DC0(a1);
    if ( v4 >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 160))(
                             *(_QWORD *)(a1 + 160),
                             &stru_1805F4598,
                             a2);
  }
  return (unsigned int)v4;
}
