/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2F58
 * Callers:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AFB90 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAK@Z @ 0x1800B247C (-GetValueByInitType@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2968 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // cf
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+58h] [rbp+18h] BYREF

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed(a1) )
    return 0;
  v2 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 128) < 8uLL;
  v4 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)&v8 = v2;
  v5 = a1 + 104;
  *((_QWORD *)&v8 + 1) = v4;
  v9 = v8;
  if ( !v3 )
    v5 = *(_QWORD *)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)&v8 = v5;
  *((_QWORD *)&v8 + 1) = v6;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v8, (const void **)&v9, &v10) < 0 )
    return 0;
  *(_DWORD *)(a1 + 172) = v10;
  return 1;
}
