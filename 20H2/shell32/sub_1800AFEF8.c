/*
 * XREFs of sub_1800AFEF8 @ 0x1800AFEF8
 * Callers:
 *     sub_180022040 @ 0x180022040 (sub_180022040.c)
 *     sub_18003A874 @ 0x18003A874 (sub_18003A874.c)
 * Callees:
 *     sub_1800AFF54 @ 0x1800AFF54 (sub_1800AFF54.c)
 */

__int64 __fastcall sub_1800AFEF8(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[64] )
    result = sub_1800AFF54(a2, a1 + 8);
  if ( a1[128] )
    result = sub_1800AFF54(a2 + 64, a1 + 72);
  if ( a1[192] )
    return sub_1800AFF54(a2 + 128, a1 + 136);
  return result;
}
