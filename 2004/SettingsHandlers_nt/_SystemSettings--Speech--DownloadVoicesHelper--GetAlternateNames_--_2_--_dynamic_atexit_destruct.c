/*
 * XREFs of _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__ @ 0x18025C950
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x1800395A0 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 */

void __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__()
{
  if ( (_QWORD)xmmword_1803A3D40 )
  {
    operator delete((void *)xmmword_1803A3D40);
    xmmword_1803A3D40 = 0uLL;
    qword_1803A3D50 = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear((__int64)&qword_1803A3D30);
  operator delete((void *)qword_1803A3D30);
}
