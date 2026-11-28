/*
 * XREFs of ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180095F9C
 * Callers:
 *     __lambda_ed7553074e092f94a8d92c230195e469_::operator()_::_1_::dtor$0 @ 0x180097A3B (__lambda_ed7553074e092f94a8d92c230195e469_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$5 @ 0x18009A2B4 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$1 @ 0x1800A639B (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$0_0 @ 0x1800A6678 (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$0_0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800960E4 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(
        Microsoft::Diagnostics::SettingsEndpoint **a1)
{
  Microsoft::Diagnostics::SettingsEndpoint *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(*a1);
    operator delete(v1);
  }
}
