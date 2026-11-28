/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA6AC
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B78F0 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?GetValueByInitType@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9B4C (-GetValueByInitType@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B9F60 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(__int64 a1)
{
  char v2; // bl
  __int64 v3; // rcx
  bool v4; // cf
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::IsTestHookDynamicConfigAllowed(a1) )
  {
    v3 = a1 + 160;
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v3 = *(_QWORD *)(a1 + 160);
    *((_QWORD *)&v8 + 1) = *(_QWORD *)(a1 + 176);
    v4 = *(_QWORD *)(a1 + 152) < 8uLL;
    *(_QWORD *)&v8 = v3;
    v5 = a1 + 128;
    v9 = v8;
    if ( !v4 )
      v5 = *(_QWORD *)(a1 + 128);
    v6 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)&v8 = v5;
    *((_QWORD *)&v8 + 1) = v6;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v8,
                (const void **)&v9,
                (_OWORD *)(a1 + 200)) >= 0 )
      return 1;
  }
  return v2;
}
