/*
 * XREFs of sub_1400337BC @ 0x1400337BC
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_140030534 @ 0x140030534 (sub_140030534.c)
 *     sub_140053138 @ 0x140053138 (sub_140053138.c)
 *     sub_1400537BC @ 0x1400537BC (sub_1400537BC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1400337BC(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
