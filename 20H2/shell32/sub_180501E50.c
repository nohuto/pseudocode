/*
 * XREFs of sub_180501E50 @ 0x180501E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180506A00 @ 0x180506A00 (sub_180506A00.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

__int64 __fastcall sub_180501E50(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rbp
  __int64 v11; // r14
  int v12; // ebx
  __int64 v13; // r15
  unsigned int v14; // eax
  __int64 v15; // rcx

  v9 = a1[5];
  v11 = a1[4];
  v12 = a2;
  v13 = a1[3];
  if ( (qword_1806DA480 & 1) != 0 )
  {
    v14 = sub_18052102C(a2);
    sub_1802019B4(v15, &stru_180622C80, v14);
  }
  return sub_180506A00(v13, v11, v9, v12, a3, a4, a5, a6, a7, a8);
}
