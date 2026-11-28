/*
 * XREFs of sub_180093CA0 @ 0x180093CA0
 * Callers:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_18007E01C @ 0x18007E01C (sub_18007E01C.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_180093928 @ 0x180093928 (sub_180093928.c)
 *     sub_1805844B8 @ 0x1805844B8 (sub_1805844B8.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_180093CA0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // cf
  size_t v6; // rsi
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // r14
  _QWORD *result; // rax

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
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
    `eh vector constructor iterator'(v9 + 1, 0x20uLL, a2, (void (*)(void *))sub_18007E2F0, sub_1800AD7A0);
  }
  result = a1;
  *a1 = v8;
  return result;
}
