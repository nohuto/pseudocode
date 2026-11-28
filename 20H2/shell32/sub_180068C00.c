/*
 * XREFs of sub_180068C00 @ 0x180068C00
 * Callers:
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180083820 @ 0x180083820 (sub_180083820.c)
 *     sub_1800839A0 @ 0x1800839A0 (sub_1800839A0.c)
 *     sub_180584B5C @ 0x180584B5C (sub_180584B5C.c)
 * Callees:
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_180068C00(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 20 * a2;
  if ( !is_mul_ok(a2, 0x14uLL) )
    v3 = -1LL;
  v4 = (void *)sub_180112360(v3, &unk_1806D9678);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
