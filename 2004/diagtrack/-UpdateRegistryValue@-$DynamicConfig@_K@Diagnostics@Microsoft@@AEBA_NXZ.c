/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A30B0
 * Callers:
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x1801466B4 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801A1CCC (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1438 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180151994 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(_QWORD *a1)
{
  char v2; // bl
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  bool v6; // cf
  __int64 v7; // rcx
  __m128i v9; // [rsp+20h] [rbp-28h] BYREF
  __m128i v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<double>::IsTestHookDynamicConfigAllowed((__int64)a1) )
  {
    v3 = a1 + 17;
    v4 = a1[19];
    if ( a1[20] >= 8uLL )
      v3 = (_QWORD *)*v3;
    v9.m128i_i64[0] = (__int64)v3;
    v5 = a1 + 13;
    v6 = a1[16] < 8uLL;
    v9.m128i_i64[1] = v4;
    v7 = a1[15];
    v10 = v9;
    if ( !v6 )
      v5 = (_QWORD *)*v5;
    v9.m128i_i64[1] = v7;
    v9.m128i_i64[0] = (__int64)v5;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v9, &v10, a1 + 22) >= 0 )
      return 1;
  }
  return v2;
}
