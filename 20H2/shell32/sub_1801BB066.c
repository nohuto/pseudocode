/*
 * XREFs of sub_1801BB066 @ 0x1801BB066
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BA8CC @ 0x1801BA8CC (sub_1801BA8CC.c)
 */

__int64 __fastcall sub_1801BB066(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 160) = 1;
  v3 = *(_QWORD *)(a2 + 48);
  sub_1801BA8CC(v3, *(_WORD **)(a2 + 144), *(_QWORD *)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 28);
  return 0LL;
}
