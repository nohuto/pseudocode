/*
 * XREFs of ??1?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800364D0
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$3 @ 0x18023D16D (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180039480 (-clear@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

void std::list<std::pair<long const,std::wstring>>::~list<std::pair<long const,std::wstring>>()
{
  std::list<std::pair<long const,std::wstring>>::clear(&qword_18039A2C0);
  operator delete((void *)qword_18039A2C0);
}
