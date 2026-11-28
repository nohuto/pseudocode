/*
 * XREFs of sub_1802FEA94 @ 0x1802FEA94
 * Callers:
 *     sub_1802FE330 @ 0x1802FE330 (sub_1802FE330.c)
 *     sub_1802FF7A0 @ 0x1802FF7A0 (sub_1802FF7A0.c)
 * Callees:
 *     sub_1803001D4 @ 0x1803001D4 (sub_1803001D4.c)
 */

__int64 __fastcall sub_1802FEA94(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    if ( a2 == 1 )
      sub_1803001D4(*(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 84), *(unsigned int *)(a1 + 88));
  }
  return 0LL;
}
