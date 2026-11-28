/*
 * XREFs of sub_1804FF6F8 @ 0x1804FF6F8
 * Callers:
 *     sub_1804FF638 @ 0x1804FF638 (sub_1804FF638.c)
 * Callees:
 *     sub_1804F2058 @ 0x1804F2058 (sub_1804F2058.c)
 */

volatile signed __int32 **__fastcall sub_1804FF6F8(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rax

  sub_1804F2058(a1);
  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
