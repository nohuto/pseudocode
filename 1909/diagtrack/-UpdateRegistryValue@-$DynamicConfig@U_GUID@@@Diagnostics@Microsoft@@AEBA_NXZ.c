/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA578
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1800B766C (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1800B9A78 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B9E94 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]

  v11 = -2LL;
  result = Microsoft::Diagnostics::DynamicConfig<_GUID>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v12) = 0;
    v4 = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v4 = *(_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(a1 + 160);
    *(_QWORD *)&v9 = v4;
    *((_QWORD *)&v9 + 1) = v5;
    v10 = v9;
    v6 = a1 + 112;
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v6 = *(_QWORD *)(a1 + 112);
    v7 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v7;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v9, (const void **)&v10, &v12) >= 0 )
    {
      v8 = &v12;
      if ( si128.m128i_i64[1] >= 8uLL )
        v8 = (__int128 *)v12;
      *(_QWORD *)&v9 = v8;
      *((_QWORD *)&v9 + 1) = si128.m128i_i64[0];
      v10 = v9;
      if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString(&v10, (CLSID *)(a1 + 180), 0) >= 0 )
        v3 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)&v12);
    return v3;
  }
  return result;
}
