/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A0DF0
 * Callers:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E47C4 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAE@Z @ 0x18013C4E4 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A0B10 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  bool v5; // cf
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  char v10; // [rsp+58h] [rbp+18h] BYREF

  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::IsTestHookDynamicConfigAllowed(a1) )
    return 0;
  v2 = (_QWORD *)(a1 + 128);
  v3 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)&v8 = v2;
  v4 = (_QWORD *)(a1 + 96);
  v5 = *(_QWORD *)(a1 + 120) < 8uLL;
  *((_QWORD *)&v8 + 1) = v3;
  v6 = *(_QWORD *)(a1 + 112);
  v9 = v8;
  if ( !v5 )
    v4 = (_QWORD *)*v4;
  *((_QWORD *)&v8 + 1) = v6;
  *(_QWORD *)&v8 = v4;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v8, &v9, &v10) < 0 )
    return 0;
  *(_BYTE *)(a1 + 162) = v10;
  return 1;
}
