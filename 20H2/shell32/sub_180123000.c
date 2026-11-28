/*
 * XREFs of sub_180123000 @ 0x180123000
 * Callers:
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 *     sub_18012109C @ 0x18012109C (sub_18012109C.c)
 *     sub_18012125C @ 0x18012125C (sub_18012125C.c)
 *     sub_180121438 @ 0x180121438 (sub_180121438.c)
 *     sub_180123A3C @ 0x180123A3C (sub_180123A3C.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180123000(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 2 * a3;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v3 + 8 * v4) == v5 )
    *a2 = v5;
  else
    *a2 = **(_QWORD **)(v3 + 8 * v4 + 8);
  return a2;
}
