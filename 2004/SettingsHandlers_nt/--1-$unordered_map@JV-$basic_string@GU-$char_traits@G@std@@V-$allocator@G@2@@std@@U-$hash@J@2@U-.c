/*
 * XREFs of ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18002012C
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$0 @ 0x18023D12E (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180039480 (-clear@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

void std::unordered_map<long,std::wstring>::~unordered_map<long,std::wstring>()
{
  if ( (_QWORD)xmmword_18039A2D0 )
  {
    operator delete((void *)xmmword_18039A2D0);
    qword_18039A2E0 = 0LL;
    xmmword_18039A2D0 = 0LL;
  }
  std::list<std::pair<long const,std::wstring>>::clear(&qword_18039A2C0);
  operator delete((void *)qword_18039A2C0);
}
