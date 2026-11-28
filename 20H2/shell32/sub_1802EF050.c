/*
 * XREFs of sub_1802EF050 @ 0x1802EF050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180408D88 @ 0x180408D88 (sub_180408D88.c)
 */

__int64 __fastcall sub_1802EF050(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  if ( a4 )
  {
    *(_QWORD *)a5 = *a4;
    if ( *(int *)a4 > 160 )
      *(_DWORD *)a5 = 160;
  }
  else
  {
    *(_DWORD *)a5 = 120;
    *(_DWORD *)(a5 + 4) = sub_180408D88(0LL);
  }
  return 0LL;
}
