/*
 * XREFs of ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800A2660
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x18002D86C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize_::_1_::dtor$3 @ 0x18002DDDB (_Microsoft--Diagnostics--UtcDecoderHostApiWrapper--Initialize_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsEndpoint::GetFullName_::_1_::dtor$0 @ 0x1800A47F4 (_Microsoft--Diagnostics--SettingsEndpoint--GetFullName_--_1_--dtor$0.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AD770 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints_::_1_::dtor$0 @ 0x1800AD982 (_Microsoft--Diagnostics--SettingsManager--RegisterConditionalEndpoints_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioParseFailedCallback_::_1_::dtor$3 @ 0x18011711F (_Microsoft--Diagnostics--ScenarioManager--ScenarioParseFailedCallback_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::dtor$1 @ 0x18013696E (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--dtor$1.c)
 *     __lambda_972eeb2b643a85ba9038aee6dfe1f582_::operator()_::_1_::dtor$0 @ 0x180203BFB (__lambda_972eeb2b643a85ba9038aee6dfe1f582_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$4 @ 0x18021A00E (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_1_--dtor$4.c)
 *     __lambda_75743fd958269303c2a0b531a3e85e10_::operator()_::_1_::dtor$1 @ 0x180252FB9 (__lambda_75743fd958269303c2a0b531a3e85e10_--operator()_--_1_--dtor$1.c)
 *     __lambda_75743fd958269303c2a0b531a3e85e10_::operator()_::_1_::dtor$6 @ 0x180252FF5 (__lambda_75743fd958269303c2a0b531a3e85e10_--operator()_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$24 @ 0x180254863 (_Microsoft--Diagnostics--GetFileInfoActionDef--Execute_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$5 @ 0x1802760C9 (_Microsoft--Diagnostics--Utils--Os--DumpPplProcess_--_1_--dtor$5.c)
 *     __lambda_70f6a778c7dbc154820a4ba0a7e267cf_::operator()_::_1_::dtor$1 @ 0x180280EE1 (__lambda_70f6a778c7dbc154820a4ba0a7e267cf_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString_::_1_::dtor$1 @ 0x1802812E0 (_Microsoft--Diagnostics--GetAppxPackageActionDef--ArchitectureToString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString_::_1_::dtor$1 @ 0x1802826F6 (_Microsoft--Diagnostics--GetAppxPackageActionDef--SignatureKindToString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString_::_1_::dtor$0 @ 0x1802829D8 (_Microsoft--Diagnostics--GetAppxPackageActionDef--VersionToString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$4 @ 0x180282CFD (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A0C8C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a1 + 152);
  return std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v1);
}
