/*
 * XREFs of sub_1800813F0 @ 0x1800813F0
 * Callers:
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_1800AF83C @ 0x1800AF83C (sub_1800AF83C.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_1800813F0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // cf
  size_t v6; // rsi
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // r14
  _QWORD *result; // rax

  v4 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)sub_180112360(v6, &unk_1806D9678);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    memset(v7, 0, v6);
    *v9 = a2;
    v8 = v9 + 1;
    `eh vector constructor iterator'(v9 + 1, 8uLL, a2, unknown_libname_2, sub_18009EEF0);
  }
  result = a1;
  *a1 = v8;
  return result;
}
