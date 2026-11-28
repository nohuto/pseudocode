/*
 * XREFs of ??1UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801334B0
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180133478 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180194FF0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$29 @ 0x1802BC3C0 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$29.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadEndpointDef::~UploadEndpointDef(char **this)
{
  std::wstring::_Tidy_deallocate(this + 10);
  std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((char *)this);
}
