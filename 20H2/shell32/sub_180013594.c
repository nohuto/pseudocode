/*
 * XREFs of sub_180013594 @ 0x180013594
 * Callers:
 *     sub_180012F00 @ 0x180012F00 (sub_180012F00.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 * Callees:
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_180013594(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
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
