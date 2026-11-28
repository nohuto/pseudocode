/*
 * XREFs of sub_18045A3CC @ 0x18045A3CC
 * Callers:
 *     sub_18005F9A0 @ 0x18005F9A0 (sub_18005F9A0.c)
 *     SHELL32_CDrivesDropTarget_Create_0 @ 0x1802B56C4 (SHELL32_CDrivesDropTarget_Create_0.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_18045A3CC(__int64 a1, char *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    return sub_1800D0680(a2, (_QWORD *)(a1 + 40));
  return result;
}
