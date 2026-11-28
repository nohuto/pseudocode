/*
 * XREFs of ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180097A7C
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800231A4 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize_::_1_::dtor$3 @ 0x180023713 (_Microsoft--Diagnostics--UtcDecoderHostApiWrapper--Initialize_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsEndpoint::GetFullName_::_1_::dtor$0 @ 0x18009AE64 (_Microsoft--Diagnostics--SettingsEndpoint--GetFullName_--_1_--dtor$0.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A5F20 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints_::_1_::dtor$0 @ 0x1800A6132 (_Microsoft--Diagnostics--SettingsManager--RegisterConditionalEndpoints_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioParseFailedCallback_::_1_::dtor$3 @ 0x1801174AB (_Microsoft--Diagnostics--ScenarioManager--ScenarioParseFailedCallback_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::dtor$1 @ 0x180136D5E (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--dtor$1.c)
 *     __lambda_972eeb2b643a85ba9038aee6dfe1f582_::operator()_::_1_::dtor$0 @ 0x1801FED3B (__lambda_972eeb2b643a85ba9038aee6dfe1f582_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$4 @ 0x18021514E (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_1_--dtor$4.c)
 *     __lambda_75743fd958269303c2a0b531a3e85e10_::operator()_::_1_::dtor$1 @ 0x18024EE09 (__lambda_75743fd958269303c2a0b531a3e85e10_--operator()_--_1_--dtor$1.c)
 *     __lambda_75743fd958269303c2a0b531a3e85e10_::operator()_::_1_::dtor$6 @ 0x18024EE45 (__lambda_75743fd958269303c2a0b531a3e85e10_--operator()_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$24 @ 0x1802506B3 (_Microsoft--Diagnostics--GetFileInfoActionDef--Execute_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$5 @ 0x180271F19 (_Microsoft--Diagnostics--Utils--Os--DumpPplProcess_--_1_--dtor$5.c)
 *     __lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator()_::_1_::dtor$1 @ 0x18027CD31 (__lambda_70f6a778c7dbc154820a4ba0a7e267cf_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString_::_1_::dtor$1 @ 0x18027D130 (_Microsoft--Diagnostics--GetAppxPackageActionDef--ArchitectureToString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString_::_1_::dtor$1 @ 0x18027E546 (_Microsoft--Diagnostics--GetAppxPackageActionDef--SignatureKindToString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString_::_1_::dtor$0 @ 0x18027E828 (_Microsoft--Diagnostics--GetAppxPackageActionDef--VersionToString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$4 @ 0x18027EB4D (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x180095CC0 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a1 + 152);
  return std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v1);
}
