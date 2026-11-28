/*
 * XREFs of sub_1C0060340 @ 0x1C0060340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041CF8 @ 0x1C0041CF8 (sub_1C0041CF8.c)
 */

__int64 __fastcall sub_1C0060340(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)(a3 + 680);
  if ( v3 )
    **(_DWORD **)(v3 + 312) = 1;
  v4 = *(_QWORD *)(a3 + 688);
  if ( v4 )
    *(_QWORD *)(v4 + 312) = 1LL;
  sub_1C0041CF8(a3, 3LL, a3);
  return 0LL;
}
