/*
 * XREFs of ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010E0E4
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18010E0A8 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1801912D0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019A82C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019AA2C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18019AA2C.c)
 *     std::_Func_impl_no_alloc__lambda_ed7553074e092f94a8d92c230195e469__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18019BA70 (std--_Func_impl_no_alloc__lambda_ed7553074e092f94a8d92c230195e469__bool_std--basic__ea_18019BA70.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$5 @ 0x1802BBE84 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$1 @ 0x1802BC818 (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$0 @ 0x1802BC82A (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$0.c)
 *     _std::_Func_impl_no_alloc__lambda_ed7553074e092f94a8d92c230195e469__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call_::_1_::dtor$0 @ 0x1802BC92D (_std--_Func_impl_no_alloc__lambda_ed7553074e092f94a8d92c230195e469__bool_std--basic_string_view_.c)
 * Callees:
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010E114 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(
        Microsoft::Diagnostics::SettingsEndpoint **a1)
{
  Microsoft::Diagnostics::SettingsEndpoint *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xE8);
  }
}
