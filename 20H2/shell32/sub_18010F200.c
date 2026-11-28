/*
 * XREFs of sub_18010F200 @ 0x18010F200
 * Callers:
 *     sub_1800AE27C @ 0x1800AE27C (sub_1800AE27C.c)
 *     sub_18026D9C4 @ 0x18026D9C4 (sub_18026D9C4.c)
 * Callees:
 *     sub_18008F790 @ 0x18008F790 (sub_18008F790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 */

unsigned int *__fastcall sub_18010F200(__int64 *a1, __int64 *a2, unsigned int a3)
{
  unsigned int *result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax

  result = (unsigned int *)*a1;
  if ( *a1 )
    v7 = *result;
  else
    v7 = 0;
  while ( v7 > a3 )
  {
    if ( *(_QWORD *)(sub_1800A0920(*a1, --v7) + 16) )
    {
      v8 = sub_1800A0920(*a1, v7);
      sub_18008F790(a2, *(const WCHAR **)(v8 + 16), 2);
    }
    result = (unsigned int *)sub_1800AA5A0((int *)*a1, v7);
  }
  return result;
}
