/*
 * XREFs of sub_180567E84 @ 0x180567E84
 * Callers:
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 * Callees:
 *     sub_180065A18 @ 0x180065A18 (sub_180065A18.c)
 */

__int64 sub_180567E84()
{
  __int64 result; // rax

  result = (unsigned int)dword_1806DC11C;
  if ( !dword_1806DC11C )
  {
    result = sub_180065A18(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    if ( (unsigned int)(result - 1) <= 0xF8 )
      result = 250LL;
    dword_1806DC11C = result;
  }
  return result;
}
