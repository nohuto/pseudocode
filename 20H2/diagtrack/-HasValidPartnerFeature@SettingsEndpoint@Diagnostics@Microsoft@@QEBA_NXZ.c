/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013D8F0
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018FE6C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180197B38 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@Z @ 0x18013D9CC (--$all_of@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12d.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  _QWORD *v4; // rcx
  char v5; // di

  v1 = (_QWORD *)((char *)this + 136);
  v2 = *((_QWORD *)this + 19);
  if ( *((_QWORD *)this + 20) >= 8uLL )
    v1 = (_QWORD *)*v1;
  v3 = *((_QWORD *)this + 15);
  v4 = (_QWORD *)((char *)this + 104);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v5 = 0;
  if ( (unsigned __int8)std::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_82ff05655160eb5256fe12dd6f69d113_>(
                          v4,
                          (char *)v4 + 2 * v3) )
    return (unsigned __int8)std::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_82ff05655160eb5256fe12dd6f69d113_>(
                              v1,
                              (char *)v1 + 2 * v2) != 0;
  return v5;
}
