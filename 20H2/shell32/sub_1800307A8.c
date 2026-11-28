/*
 * XREFs of sub_1800307A8 @ 0x1800307A8
 * Callers:
 *     sub_18003073C @ 0x18003073C (sub_18003073C.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1802FCA98 @ 0x1802FCA98 (sub_1802FCA98.c)
 * Callees:
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1800307A8(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // r8

  v4 = sub_18005E938();
  v5 = 0LL;
  if ( v4 >= 0 )
    return sub_1800A0920(*(_QWORD *)(a1 + 128), a2) + 16;
  return v5;
}
