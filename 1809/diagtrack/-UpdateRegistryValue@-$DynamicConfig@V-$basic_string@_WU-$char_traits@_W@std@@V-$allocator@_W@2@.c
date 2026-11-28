/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6708
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C3E88 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?GetValueByInitType@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C5E08 (-GetValueByInitType@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6150 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rcx
  bool v4; // cf
  __int64 v5; // rcx
  __int64 v6; // rax
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::IsTestHookDynamicConfigAllowed(a1) )
  {
    v3 = a1 + 160;
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v3 = *(_QWORD *)(a1 + 160);
    v8.m128i_i64[1] = *(_QWORD *)(a1 + 176);
    v4 = *(_QWORD *)(a1 + 152) < 8uLL;
    v8.m128i_i64[0] = v3;
    v5 = a1 + 128;
    v9 = v8;
    if ( !v4 )
      v5 = *(_QWORD *)(a1 + 128);
    v6 = *(_QWORD *)(a1 + 144);
    v8.m128i_i64[0] = v5;
    v8.m128i_i64[1] = v6;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v8.m128i_i8,
                &v9,
                (_OWORD *)(a1 + 200)) >= 0 )
      return 1;
  }
  return v2;
}
