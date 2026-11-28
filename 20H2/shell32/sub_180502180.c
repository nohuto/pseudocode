/*
 * XREFs of sub_180502180 @ 0x180502180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180507A0C @ 0x180507A0C (sub_180507A0C.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

__int64 __fastcall sub_180502180(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 v9; // r14
  int v11; // ebx
  int v12; // edi
  unsigned int v13; // eax
  __int64 v14; // rcx

  v9 = *(_QWORD *)(a1 + 64);
  v11 = a2;
  v12 = a1;
  if ( (qword_1806DA480 & 1) != 0 )
  {
    v13 = sub_18052102C(a2);
    sub_1802019B4(v14, &stru_180620B20, v13);
  }
  return sub_180507A0C(v12 + 16, v11, a3, a4, a5, a6, v9, a7, a8);
}
