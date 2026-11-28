/*
 * XREFs of ??8const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA_NAEBV012@@Z @ 0x1800787DC
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK1@Z @ 0x18007B2E4 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     _lambda_b35cc69304fb6d541535359b526bef6d_::operator() @ 0x1800AA3E4 (_lambda_b35cc69304fb6d541535359b526bef6d_--operator().c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B1BE8 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettings_::_1_::catch$46 @ 0x1800B2180 (_Microsoft--Diagnostics--SettingsManager--ParseSettings_--_1_--catch$46.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800BE42C (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?Parse@InspectorParser@Diagnostics@Microsoft@@SA?AV?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18022D844 (-Parse@InspectorParser@Diagnostics@Microsoft@@SA-AV-$vector@V-$unique_ptr@VIInspector@Diagnostic.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18022E5B8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18007829C (--0domain_error@std@@QEAA@PEBD@Z.c)
 */

bool __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::operator==(
        __int64 a1,
        _QWORD *a2)
{
  _BYTE *v2; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_BYTE **)a1;
  if ( *(_QWORD *)a1 != *a2 )
  {
    std::domain_error::domain_error(
      (std::domain_error *)pExceptionObject,
      "cannot compare iterators of different containers");
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *v2 == 1 )
    return *(_QWORD *)(a1 + 8) == a2[1];
  if ( *v2 == 2 )
    return *(_QWORD *)(a1 + 16) == a2[2];
  return *(_QWORD *)(a1 + 24) == a2[3];
}
