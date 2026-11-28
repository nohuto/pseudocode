/*
 * XREFs of sub_1801BAE7D @ 0x1801BAE7D
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BA8CC @ 0x1801BA8CC (sub_1801BA8CC.c)
 */

__int64 __fastcall sub_1801BAE7D(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 128) = 1;
  v3 = *(_QWORD *)(a2 + 32);
  sub_1801BA8CC(v3, *(_WORD **)(a2 + 112), *(_QWORD *)(a2 + 120));
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(v3 + 28);
  return 0LL;
}
