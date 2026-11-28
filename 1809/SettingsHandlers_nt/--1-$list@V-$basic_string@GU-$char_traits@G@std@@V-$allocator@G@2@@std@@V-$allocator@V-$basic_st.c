/*
 * XREFs of ??1?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180023EC0
 * Callers:
 *     __lambda_e4f70745e252841f9cd32fc57060f519_::operator()_::_1_::dtor$101 @ 0x180016701 (__lambda_e4f70745e252841f9cd32fc57060f519_--operator()_--_1_--dtor$101.c)
 * Callees:
 *     ?clear@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180028FD0 (-clear@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

void std::list<std::wstring>::~list<std::wstring>()
{
  std::list<std::wstring>::clear(&qword_1803EA960);
  operator delete((void *)qword_1803EA960);
}
