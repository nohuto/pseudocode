/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A64C0
 * Callers:
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017A9E4 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800A53DC (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        double *a2,
        __int64 a3)
{
  char v5; // al
  int v7; // [rsp+28h] [rbp-29h]
  int v8; // [rsp+30h] [rbp-21h]
  __int64 v9[2]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v10; // [rsp+68h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+27h]
  int v12; // [rsp+88h] [rbp+37h] BYREF
  __int16 v13; // [rsp+8Ch] [rbp+3Bh]

  v11 = a3;
  v5 = 1;
  v12 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<double>::m_forceOneSettingsConfigsToLocal )
  {
    v12 = 196608;
    v5 = 0;
  }
  *(_OWORD *)v9 = *(_OWORD *)a3;
  v10 = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v13 = 3;
  Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
    a1,
    *a2,
    (__int64)&v12,
    (__int64)a2,
    v7,
    v8,
    (__int64)v9,
    v5);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
