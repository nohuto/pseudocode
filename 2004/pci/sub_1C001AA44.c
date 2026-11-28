/*
 * XREFs of sub_1C001AA44 @ 0x1C001AA44
 * Callers:
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 *     sub_1C00533F0 @ 0x1C00533F0 (sub_1C00533F0.c)
 *     sub_1C0068E80 @ 0x1C0068E80 (sub_1C0068E80.c)
 * Callees:
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 */

__int64 sub_1C001AA44(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int8 a4, ...)
{
  unsigned __int8 v8; // [rsp+58h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  va_list va; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  sub_1C000D310(a1, a2, a3, &v8, 0x18u, 1u);
  sub_1C000D310(a1, a2, a3, (unsigned __int8 *)va, 0x19u, 1u);
  return sub_1C000D310(a1, a2, a3, (unsigned __int8 *)va1, 0x1Au, 1u);
}
