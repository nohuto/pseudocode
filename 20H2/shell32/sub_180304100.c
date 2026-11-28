/*
 * XREFs of sub_180304100 @ 0x180304100
 * Callers:
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 * Callees:
 *     sub_18030EA28 @ 0x18030EA28 (sub_18030EA28.c)
 */

__int64 __fastcall sub_180304100(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 25) )
    return 2147549183LL;
  result = sub_18030EA28(a1, 2LL);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 25) = 1;
  return result;
}
