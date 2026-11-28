/*
 * XREFs of sub_1C00553B0 @ 0x1C00553B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00553B0(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  if ( a4 < 0x40u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = sub_1C0001680;
  *(_QWORD *)(a5 + 24) = sub_1C0001670;
  *(_QWORD *)(a5 + 32) = sub_1C0002CE0;
  *(_QWORD *)(a5 + 40) = sub_1C001B4B0;
  *(_QWORD *)(a5 + 48) = sub_1C0001980;
  *(_QWORD *)(a5 + 56) = sub_1C0002080;
  *(_WORD *)a5 = 64;
  *(_WORD *)(a5 + 2) = a3;
  return 0LL;
}
