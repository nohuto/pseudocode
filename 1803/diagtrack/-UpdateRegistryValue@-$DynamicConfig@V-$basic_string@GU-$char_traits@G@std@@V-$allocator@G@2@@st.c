/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A76B0
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x1800A5698 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?GetValueByInitType@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A7174 (-GetValueByInitType@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A73E0 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(__int64 a1)
{
  char v2; // bl
  const WCHAR *v3; // r8
  const WCHAR *v4; // rdx

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::IsTestHookDynamicConfigAllowed(a1) )
  {
    v3 = (const WCHAR *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v4 = (const WCHAR *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v4, v3, (_OWORD *)(a1 + 200)) >= 0 )
      return 1;
  }
  return v2;
}
