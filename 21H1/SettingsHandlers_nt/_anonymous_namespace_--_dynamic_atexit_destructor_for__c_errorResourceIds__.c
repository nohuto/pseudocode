/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__ @ 0x180259F40
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800333B4 (-clear@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_errorResourceIds__()
{
  if ( (_QWORD)xmmword_1803991D0 )
  {
    operator delete((void *)xmmword_1803991D0);
    xmmword_1803991D0 = 0uLL;
    qword_1803991E0 = 0LL;
  }
  std::list<std::pair<long const,std::wstring>>::clear((__int64)&qword_1803991C0);
  operator delete((void *)qword_1803991C0);
}
