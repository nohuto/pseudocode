/*
 * XREFs of sub_1C0068690 @ 0x1C0068690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0068690(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  if ( a4 < 0x28u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = sub_1C0001760;
  *(_QWORD *)(a5 + 24) = sub_1C0001750;
  *(_QWORD *)(a5 + 32) = sub_1C00686E0;
  *(_DWORD *)a5 = 40;
  return 0LL;
}
