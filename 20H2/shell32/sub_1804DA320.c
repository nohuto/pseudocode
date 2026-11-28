/*
 * XREFs of sub_1804DA320 @ 0x1804DA320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1805675B4 @ 0x1805675B4 (sub_1805675B4.c)
 */

__int64 __fastcall sub_1804DA320(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v6; // rcx

  v4 = -2147467259;
  if ( a2 || a3 )
  {
    return (unsigned int)-2147467263;
  }
  else if ( sub_1800C48EC(a1 - 32) )
  {
    v5 = sub_1805675B4(*(_QWORD *)(a1 + 1008), 1LL);
    v4 = v5;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(v6, &stru_180621B60, v5);
  }
  return v4;
}
