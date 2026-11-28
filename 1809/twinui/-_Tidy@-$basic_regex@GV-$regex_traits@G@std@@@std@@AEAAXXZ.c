/*
 * XREFs of ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1804002C8
 * Callers:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18009BED8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1803F9A7C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x1803FE3D4 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

void std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy()
{
  if ( xmmword_1805ADA68 )
  {
    if ( (*((_DWORD *)xmmword_1805ADA68 + 11))-- == 1 )
      std::_Destroy_node(xmmword_1805ADA68, 0LL);
  }
  xmmword_1805ADA68 = 0LL;
}
