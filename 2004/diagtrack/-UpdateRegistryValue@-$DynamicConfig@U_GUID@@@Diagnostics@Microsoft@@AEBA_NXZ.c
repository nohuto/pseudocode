/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A2F9C
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1801A1AB8 (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1801A2A58 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180031100 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18004AA04 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A2BC8 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  char v3; // bl
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]

  result = Microsoft::Diagnostics::DynamicConfig<_GUID>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v11[0]) = 0;
    v4 = (_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)&v9 = v4;
    *((_QWORD *)&v9 + 1) = v5;
    v10 = v9;
    v6 = (_QWORD *)(a1 + 112);
    v7 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = v7;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                &v9,
                (unsigned __int64)&v10,
                (__int64)v11) >= 0 )
    {
      v8 = v11;
      if ( si128.m128i_i64[1] >= 8uLL )
        v8 = (_QWORD *)v11[0];
      *(_QWORD *)&v9 = v8;
      *((_QWORD *)&v9 + 1) = si128.m128i_i64[0];
      v10 = v9;
      if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v10, (CLSID *)(a1 + 180), 0) >= 0 )
        v3 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
    return v3;
  }
  return result;
}
