/*
 * XREFs of sub_180081310 @ 0x180081310
 * Callers:
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_1800AF600 @ 0x1800AF600 (sub_1800AF600.c)
 *     sub_1800AF83C @ 0x1800AF83C (sub_1800AF83C.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 * Callees:
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_180081310(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 4 * a2;
  if ( !is_mul_ok(a2, 4uLL) )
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
