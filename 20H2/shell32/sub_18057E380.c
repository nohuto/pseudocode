/*
 * XREFs of sub_18057E380 @ 0x18057E380
 * Callers:
 *     sub_18057EDB8 @ 0x18057EDB8 (sub_18057EDB8.c)
 * Callees:
 *     sub_180581A98 @ 0x180581A98 (sub_180581A98.c)
 */

char __fastcall sub_18057E380(__int64 a1, __int64 a2)
{
  char v3; // di
  bool v4; // r8

  v3 = 1;
  LOBYTE(a2) = 1;
  sub_180581A98(&unk_1806D8FE0, a2, 0LL);
  v4 = CompareStringOrdinal(*(LPCWCH *)(**(_QWORD **)a1 + 8LL), -1, **(LPCWCH **)(a1 + 8), -1, 1) == 2;
  if ( **(_DWORD **)(a1 + 16) != **(_DWORD **)(a1 + 24) || !v4 )
    return 0;
  return v3;
}
