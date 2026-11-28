/*
 * XREFs of sub_18042AAC0 @ 0x18042AAC0
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 * Callees:
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_18042AAC0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  bool v5; // cf
  SIZE_T v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // rax

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = sub_180112360(v6);
  v8 = 0LL;
  if ( v7 )
  {
    memset(v7, 0, v6);
    v8 = v7 + 1;
    *v7 = a2;
  }
  *a1 = v8;
  return a1;
}
