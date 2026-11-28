/*
 * XREFs of sub_180358590 @ 0x180358590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AB9FC @ 0x1802AB9FC (sub_1802AB9FC.c)
 *     sub_180357980 @ 0x180357980 (sub_180357980.c)
 */

__int64 __fastcall sub_180358590(__int64 a1, __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_180357980((_QWORD *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1802AB9FC(v2);
  return v3;
}
