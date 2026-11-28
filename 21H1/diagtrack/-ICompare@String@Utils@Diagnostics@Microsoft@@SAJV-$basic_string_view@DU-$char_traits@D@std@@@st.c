/*
 * XREFs of ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180102720
 * Callers:
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800D3AA4 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     RunDll32Main @ 0x180176300 (RunDll32Main.c)
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801ADB88 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV-$basic_string_view@DU-$char_t.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18026EF18 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::Utils::String::ICompare(__int64 a1, __int64 a2)
{
  size_t v2; // rdi
  size_t v3; // rbx
  const char *v4; // rdx
  const char *v5; // rcx
  size_t v6; // r8
  int result; // eax

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(const char **)a2;
  v5 = *(const char **)a1;
  v6 = v3;
  if ( v2 < v3 )
    v6 = v2;
  result = _strnicmp(v5, v4, v6);
  if ( !result )
    return v3 - v2;
  return result;
}
