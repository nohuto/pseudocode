/*
 * XREFs of sub_1C000B630 @ 0x1C000B630
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0011A94 @ 0x1C0011A94 (sub_1C0011A94.c)
 */

_WORD *__fastcall sub_1C000B630(__int64 a1, unsigned __int16 *a2)
{
  int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // r12d
  _WORD *result; // rax
  _WORD *v8; // rbx

  v4 = sub_1C0011A94() + 1;
  v5 = (2 * v4 + (unsigned int)*a2 + 2) >> 1;
  v6 = 2 * v4 + *a2 + 2;
  result = ExAllocatePoolWithTag(PagedPool, v6, 0x43627355u);
  v8 = result;
  if ( result )
  {
    sub_1C000D000(result, 0LL, v6);
    sub_1C000CCC0(&v8[v5 - v4], a1, (unsigned int)(2 * v4));
    sub_1C000CCC0(v8, *((_QWORD *)a2 + 1), *a2);
    v8[v5 - 1] = 0;
    v8[v5 - 2] = 0;
    return v8;
  }
  return result;
}
