/*
 * XREFs of sub_1801BB1A2 @ 0x1801BB1A2
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801BA9F4 @ 0x1801BA9F4 (sub_1801BA9F4.c)
 */

_BOOL8 __fastcall sub_1801BB1A2(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = sub_1801BA9F4(*(_QWORD *)(a2 + 144));
  *(_DWORD *)(a2 + 168) = v3;
  return v3 >= 0;
}
