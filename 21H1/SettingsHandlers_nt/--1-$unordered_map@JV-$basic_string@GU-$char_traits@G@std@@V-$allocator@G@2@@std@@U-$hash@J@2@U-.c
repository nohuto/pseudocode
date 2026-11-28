/*
 * XREFs of ??1?$unordered_map@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@J@2@U?$equal_to@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001B55C
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$0 @ 0x18023B842 (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800333B4 (-clear@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

void std::unordered_map<long,std::wstring>::~unordered_map<long,std::wstring>()
{
  if ( (_QWORD)xmmword_1803991D0 )
  {
    operator delete((void *)xmmword_1803991D0);
    qword_1803991E0 = 0LL;
    xmmword_1803991D0 = 0LL;
  }
  std::list<std::pair<long const,std::wstring>>::clear(&qword_1803991C0);
  operator delete((void *)qword_1803991C0);
}
