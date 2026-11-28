/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__ @ 0x180259ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180033444 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__c_supportedDevices__()
{
  if ( (_QWORD)xmmword_180399150 )
  {
    operator delete((void *)xmmword_180399150);
    xmmword_180399150 = 0uLL;
    qword_180399160 = 0LL;
  }
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear((__int64)&qword_180399140);
  operator delete((void *)qword_180399140);
}
