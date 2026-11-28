/*
 * XREFs of ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800AAB20
 * Callers:
 *     _lambda_0e8545ec0d512460be61997886e6df94_::operator() @ 0x180025E78 (_lambda_0e8545ec0d512460be61997886e6df94_--operator().c)
 *     __lambda_0e8545ec0d512460be61997886e6df94_::operator()_::_1_::dtor$0 @ 0x180026106 (__lambda_0e8545ec0d512460be61997886e6df94_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsEndpoint::GetFullName_::_1_::dtor$0 @ 0x1800ADABE (_Microsoft--Diagnostics--SettingsEndpoint--GetFullName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::dtor$1 @ 0x18013521E (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$5 @ 0x18024C1B1 (_Microsoft--Diagnostics--Utils--Os--DumpPplProcess_--_1_--dtor$5.c)
 *     __lambda_44ddb84c4212cc36f1ae1ca202fc33d6_::operator()_::_1_::dtor$1 @ 0x180256582 (__lambda_44ddb84c4212cc36f1ae1ca202fc33d6_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString_::_1_::dtor$1 @ 0x180256C04 (_Microsoft--Diagnostics--GetAppxPackageActionDef--ArchitectureToString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString_::_1_::dtor$1 @ 0x1802580AA (_Microsoft--Diagnostics--GetAppxPackageActionDef--SignatureKindToString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::VersionToString_::_1_::dtor$0 @ 0x18025839F (_Microsoft--Diagnostics--GetAppxPackageActionDef--VersionToString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$4 @ 0x1802586C5 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A916C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(a1 + 152);
  return std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v1);
}
