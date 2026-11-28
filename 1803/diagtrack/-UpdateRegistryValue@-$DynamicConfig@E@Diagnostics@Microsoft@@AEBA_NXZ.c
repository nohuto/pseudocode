/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7588
 * Callers:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800A5140 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAE@Z @ 0x1800A6FD0 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7334 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(__int64 a1)
{
  const WCHAR *v3; // r8
  const WCHAR *v4; // rdx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::IsTestHookDynamicConfigAllowed(a1) )
    return 0;
  v3 = (const WCHAR *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v4 = (const WCHAR *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v4, v3, &v5) < 0 )
    return 0;
  *(_BYTE *)(a1 + 162) = v5;
  return 1;
}
