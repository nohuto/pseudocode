/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7710
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x1800A5B0C (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x1800A7268 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 * Callees:
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002DD30 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(_QWORD *a1)
{
  char v2; // bl
  const WCHAR *v3; // r8
  const WCHAR *v4; // rdx

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed((__int64)a1) )
  {
    v3 = (const WCHAR *)(a1 + 17);
    if ( a1[20] >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v4 = (const WCHAR *)(a1 + 13);
    if ( a1[16] >= 8uLL )
      v4 = *(const WCHAR **)v4;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v4, v3, a1 + 22) >= 0 )
      return 1;
  }
  return v2;
}
