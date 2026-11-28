/*
 * XREFs of sub_1C0055340 @ 0x1C0055340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0055340(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int16 v5; // cx

  if ( a4 < 0x28u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = 1;
  *(_QWORD *)(a5 + 32) = sub_1C0067090;
  v5 = 48;
  *(_QWORD *)(a5 + 16) = sub_1C0001720;
  *(_QWORD *)(a5 + 24) = sub_1C0001710;
  if ( a4 < 0x30u )
    v5 = 40;
  else
    *(_QWORD *)(a5 + 40) = sub_1C00670F0;
  *(_WORD *)a5 = v5;
  return 0LL;
}
