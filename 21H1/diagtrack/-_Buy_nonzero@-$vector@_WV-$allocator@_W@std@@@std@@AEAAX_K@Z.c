/*
 * XREFs of ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180160880
 * Callers:
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x18016076C (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Range_construct_or_tidy@PEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iterator_tag@1@@Z @ 0x18020A340 (--$_Range_construct_or_tidy@PEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iter.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180025380 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 */

char *__fastcall std::vector<wchar_t>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rax
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = std::allocator<wchar_t>::allocate((__int64)a1, a2);
  *a1 = v4;
  a1[1] = v4;
  result = (char *)v4 + 2 * a2;
  a1[2] = result;
  return result;
}
