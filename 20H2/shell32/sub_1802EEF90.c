/*
 * XREFs of sub_1802EEF90 @ 0x1802EEF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F08B4 @ 0x1802F08B4 (sub_1802F08B4.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 */

__int64 __fastcall sub_1802EEF90(__int64 a1, __int64 a2, HDC a3, __int64 a4, SIZE *a5)
{
  void *v6; // rcx

  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    GetThemePartSize(v6, a3, 6, 0, 0LL, TS_TRUE, a5);
  }
  else if ( (unsigned int)sub_1802F08B4(a1) )
  {
    sub_18055AEAC(*(_QWORD *)(a1 + 32), a5, &a5->cy);
  }
  else
  {
    a5->cy = 0;
    a5->cx = 0;
  }
  return 0LL;
}
