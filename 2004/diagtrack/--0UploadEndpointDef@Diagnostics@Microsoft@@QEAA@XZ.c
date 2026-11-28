/*
 * XREFs of ??0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180139198
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::UploadEndpointDef *__fastcall Microsoft::Diagnostics::UploadEndpointDef::UploadEndpointDef(
        Microsoft::Diagnostics::UploadEndpointDef *this)
{
  Microsoft::Diagnostics::UploadEndpointDef *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 13) = 7LL;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  *((_WORD *)this + 40) = 0;
  return result;
}
