/*
 * XREFs of sub_1801BB236 @ 0x1801BB236
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BA85C @ 0x1801BA85C (sub_1801BA85C.c)
 *     sub_1801BC154 @ 0x1801BC154 (sub_1801BC154.c)
 */

__int64 __fastcall sub_1801BB236(__int64 a1, __int64 a2)
{
  sub_1801BA85C(*(_QWORD *)(a2 + 40), *(char **)(a2 + 144), *(_QWORD *)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)sub_1801BC154(*(_QWORD *)(a2 + 40), a2 + 168);
  return 0LL;
}
