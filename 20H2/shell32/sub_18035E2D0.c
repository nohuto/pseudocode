/*
 * XREFs of sub_18035E2D0 @ 0x18035E2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_18035EAE4 @ 0x18035EAE4 (sub_18035EAE4.c)
 */

__int64 __fastcall sub_18035E2D0(__int64 a1, __int64 a2, int a3)
{
  int v5; // [rsp+30h] [rbp-18h]

  v5 = 0;
  sub_1800D26C0(16130, 0, a3, 2, 0LL, *(IUnknown **)(a1 - 8), v5);
  sub_18035EAE4(*(_QWORD *)(a1 - 8));
  return 0LL;
}
