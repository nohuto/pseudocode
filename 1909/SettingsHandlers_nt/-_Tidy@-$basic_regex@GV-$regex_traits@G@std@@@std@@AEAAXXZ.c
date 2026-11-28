/*
 * XREFs of ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180132138
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x18012CD24 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18012D020 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18012D3AC (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x18012FBD4 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(struct std::_Node_base **a1)
{
  struct std::_Node_base *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    if ( (*((_DWORD *)v1 + 11))-- == 1 )
      std::_Destroy_node(*a1, 0LL);
  }
  *a1 = 0LL;
}
