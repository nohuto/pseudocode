/*
 * XREFs of ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800AEC54
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x18004308C (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IStartsWith(__int128 *a1, __int128 *a2)
{
  unsigned __int64 v2; // rax
  __int128 v4; // xmm1
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  if ( *((_QWORD *)a1 + 1) < v2 )
    return 0;
  *((_QWORD *)a1 + 1) = v2;
  v4 = *a1;
  v5 = *a2;
  v6 = v4;
  return Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v6, (__int64)&v5) == 0;
}
