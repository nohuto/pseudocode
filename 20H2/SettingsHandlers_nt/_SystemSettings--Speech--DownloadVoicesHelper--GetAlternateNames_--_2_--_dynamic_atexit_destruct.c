/*
 * XREFs of _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__ @ 0x18025F170
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180037F94 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 */

void __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__()
{
  if ( (_QWORD)xmmword_1803A8EB0 )
  {
    operator delete((void *)xmmword_1803A8EB0);
    xmmword_1803A8EB0 = 0uLL;
    qword_1803A8EC0 = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear((__int64)&qword_1803A8EA0);
  operator delete((void *)qword_1803A8EA0);
}
