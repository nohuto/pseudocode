/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18009BED8
 * Callers:
 *     _TileIconLoader::TrySubstituteUpdatedPackageInstallPath_::_2_::_dynamic_atexit_destructor_for__c_pathRegEx__ @ 0x1800C7280 (_TileIconLoader--TrySubstituteUpdatedPackageInstallPath_--_2_--_dynamic_atexit_destructor_for__c.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1804002C8 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>()
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  std::locale::~locale((std::locale *)&qword_1805ADA80);
}
