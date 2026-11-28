/*
 * XREFs of sub_18001F728 @ 0x18001F728
 * Callers:
 *     sub_18001F6E0 @ 0x18001F6E0 (sub_18001F6E0.c)
 *     sub_1801BE070 @ 0x1801BE070 (sub_1801BE070.c)
 *     sub_1801BEE20 @ 0x1801BEE20 (sub_1801BEE20.c)
 *     sub_1801BEEA0 @ 0x1801BEEA0 (sub_1801BEEA0.c)
 * Callees:
 *     sub_18001F74C @ 0x18001F74C (sub_18001F74C.c)
 */

__int64 __fastcall sub_18001F728(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return sub_18001F74C((PROPVARIANT *)(a1 + 32));
  return result;
}
