/*
 * XREFs of sub_1800C55F4 @ 0x1800C55F4
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180094998 @ 0x180094998 (sub_180094998.c)
 *     sub_1804C2290 @ 0x1804C2290 (sub_1804C2290.c)
 * Callees:
 *     sub_180065A18 @ 0x180065A18 (sub_180065A18.c)
 */

__int64 sub_1800C55F4()
{
  __int64 result; // rax

  result = sub_180065A18(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
