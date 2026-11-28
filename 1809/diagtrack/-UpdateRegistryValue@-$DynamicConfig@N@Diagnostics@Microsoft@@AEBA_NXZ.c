/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C65DC
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3BA4 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1800C5D38 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A2624 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6084 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(_QWORD *a1)
{
  char result; // al
  char v3; // bl
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int128 *v8; // rax
  __int128 *v9; // xmm0_8
  __m128i v10; // [rsp+20h] [rbp-50h] BYREF
  __m128i v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]

  v12 = -2LL;
  result = Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed((__int64)a1);
  v3 = 0;
  if ( result )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13) = 0;
    v4 = a1 + 17;
    if ( a1[20] >= 8uLL )
      v4 = (_QWORD *)a1[17];
    v5 = a1[19];
    v10.m128i_i64[0] = (__int64)v4;
    v10.m128i_i64[1] = v5;
    v11 = v10;
    v6 = a1 + 13;
    if ( a1[16] >= 8uLL )
      v6 = (_QWORD *)a1[13];
    v7 = a1[15];
    v10.m128i_i64[0] = (__int64)v6;
    v10.m128i_i64[1] = v7;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v10.m128i_i8,
                &v11,
                &v13) >= 0 )
    {
      v8 = &v13;
      if ( si128.m128i_i64[1] >= 8uLL )
        v8 = (__int128 *)v13;
      v10.m128i_i64[0] = (__int64)v8;
      v10.m128i_i64[1] = si128.m128i_i64[0];
      v9 = v8;
      v11 = v10;
      Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v11);
      a1[22] = v9;
      v3 = 1;
    }
    std::wstring::_Tidy_deallocate((__int64)&v13);
    return v3;
  }
  return result;
}
