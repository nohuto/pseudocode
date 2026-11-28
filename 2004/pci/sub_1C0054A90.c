/*
 * XREFs of sub_1C0054A90 @ 0x1C0054A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0054AE8 @ 0x1C0054AE8 (sub_1C0054AE8.c)
 */

__int64 __fastcall sub_1C0054A90(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  if ( a4 < 0x38u )
    return 3221225485LL;
  *(_WORD *)a5 = 56;
  *(_QWORD *)(a5 + 16) = sub_1C0001660;
  *(_QWORD *)(a5 + 24) = sub_1C0001660;
  *(_QWORD *)(a5 + 32) = sub_1C00218F0;
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)(a5 + 40) = sub_1C0054AE8();
  return 0LL;
}
