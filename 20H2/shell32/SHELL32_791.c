/*
 * XREFs of SHELL32_791 @ 0x1802A5660
 * Callers:
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_1804818BC @ 0x1804818BC (sub_1804818BC.c)
 * Callees:
 *     sub_1802A5544 @ 0x1802A5544 (sub_1802A5544.c)
 *     sub_1802A5588 @ 0x1802A5588 (sub_1802A5588.c)
 */

__int64 __fastcall SHELL32_791(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 *v5; // rcx
  _QWORD *v6; // r11

  *a3 = 0LL;
  result = sub_1802A5544(a2);
  if ( (int)result >= 0 )
    return sub_1802A5588(a1, v5, v6);
  return result;
}
