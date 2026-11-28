/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18005CC20
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081A28 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800D2C58 (-SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18014248C (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F6208 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F64EC (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180045A40 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::operator+<wchar_t>(void **Src, _WORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 *v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx

  v3 = a3;
  Src[2] = 0LL;
  Src[3] = (void *)7;
  *(_WORD *)Src = 0;
  v6 = a3 + 2;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  std::wstring::reserve(Src, *v6 + v8);
  do
    ++v7;
  while ( a2[v7] );
  std::wstring::append(Src, a2, v7);
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  std::wstring::append(Src, v3, *v6);
  return Src;
}
