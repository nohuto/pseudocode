/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__ @ 0x18025E220
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180037F04 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__()
{
  if ( (_QWORD)xmmword_18039F350 )
  {
    operator delete((void *)xmmword_18039F350);
    xmmword_18039F350 = 0uLL;
    qword_18039F360 = 0LL;
  }
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear((__int64)&qword_18039F340);
  operator delete((void *)qword_18039F340);
}
