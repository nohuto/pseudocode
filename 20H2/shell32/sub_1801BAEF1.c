/*
 * XREFs of sub_1801BAEF1 @ 0x1801BAEF1
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BA9F4 @ 0x1801BA9F4 (sub_1801BA9F4.c)
 */

_BOOL8 __fastcall sub_1801BAEF1(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801BA9F4(*(_QWORD *)(a2 + 112));
  *(_DWORD *)(a2 + 112) = v3;
  return v3 >= 0;
}
