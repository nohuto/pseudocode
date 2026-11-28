/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180021B08
 * Callers:
 *     __anonymous_namespace_::GetErrorMessageWithResourcePrefix_::_1_::dtor$3 @ 0x18023D34F (__anonymous_namespace_--GetErrorMessageWithResourcePrefix_--_1_--dtor$3.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary_::_1_::dtor$3 @ 0x18025409D (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--In_ea_18025409D.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x18025498F (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig_::_1_::dtor$0 @ 0x1802549D7 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--GetGlobalConfig_--_1_--dto.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary_::_1_::dtor$4 @ 0x1802569C1 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--GetToolSu_ea_1802569C1.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180035088 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
