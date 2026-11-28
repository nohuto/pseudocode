/*
 * XREFs of sub_1800B9C24 @ 0x1800B9C24
 * Callers:
 *     sub_18001327C @ 0x18001327C (sub_18001327C.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 *     sub_1805865C4 @ 0x1805865C4 (sub_1805865C4.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1800B9C24(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  __int64 v6; // rax
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rbx

  v4 = 56 * a2;
  if ( !is_mul_ok(a2, 0x38uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)sub_180112360(v6, &unk_1806D9678);
  v8 = 0LL;
  if ( v7 )
  {
    *v7 = a2;
    v8 = v7 + 1;
    `eh vector constructor iterator'(
      v7 + 1,
      0x38uLL,
      a2,
      (void (*)(void *))sub_18007E2C0,
      (void (*)(void *))sub_18007E290);
  }
  *a1 = v8;
  return a1;
}
