/*
 * XREFs of sub_1C0065318 @ 0x1C0065318
 * Callers:
 *     sub_1C0064634 @ 0x1C0064634 (sub_1C0064634.c)
 *     sub_1C00650A4 @ 0x1C00650A4 (sub_1C00650A4.c)
 *     sub_1C0065428 @ 0x1C0065428 (sub_1C0065428.c)
 * Callees:
 *     sub_1C006503C @ 0x1C006503C (sub_1C006503C.c)
 */

__int64 __fastcall sub_1C0065318(_DWORD *a1, ULONG a2, unsigned int a3, char a4)
{
  ULONG v9; // edi
  _RTL_BITMAP *v10; // rcx

  if ( a2 > a3 )
    return 3221225485LL;
  KeWaitForSingleObject(&stru_1C0034720, Executive, 0, 0, 0LL);
  sub_1C006503C(a1 + 8, a2, a3, a4);
  v9 = a3 - a2 + 1;
  v10 = (_RTL_BITMAP *)(**(_QWORD **)a1 + 304LL);
  if ( a4 )
  {
    RtlClearBits(v10, a2, v9);
    RtlClearBits((PRTL_BITMAP)(*(_QWORD *)(**(_QWORD **)a1 + 136LL) + 80LL), a2, v9);
  }
  else
  {
    RtlSetBits(v10, a2, v9);
    RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(**(_QWORD **)a1 + 136LL) + 80LL), a2, v9);
  }
  KeSetEvent(&stru_1C0034720, 0, 0);
  return 0LL;
}
