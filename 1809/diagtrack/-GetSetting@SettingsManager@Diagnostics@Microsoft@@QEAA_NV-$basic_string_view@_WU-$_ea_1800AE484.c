/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800AE484
 * Callers:
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D0A08 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KE_N@Z @ 0x180075FD8 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800AE640 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_1800AE640.c)
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800AE9E4 (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __m128i *a2, unsigned __int64 *a3)
{
  char v6; // bl
  _QWORD *v7; // rax
  int v8; // eax
  _QWORD *v9; // rdx
  __m128i v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h]
  __m128i v13; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v12 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = 0;
  LOWORD(v14[0]) = 0;
  v11 = *a2;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v11, v14) )
  {
    v7 = v14;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (_QWORD *)v14[0];
    v11.m128i_i64[0] = (__int64)v7;
    v11.m128i_i64[1] = si128.m128i_i64[0];
    v8 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(&v11, a3);
    if ( v8 >= 0 )
    {
      v6 = 1;
    }
    else
    {
      v9 = v14;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (_QWORD *)v14[0];
      v11.m128i_i64[0] = (__int64)v9;
      v11.m128i_i64[1] = si128.m128i_i64[0];
      v13 = *a2;
      ((void (__fastcall *)(__int64, _QWORD, __m128i *, __m128i *))Microsoft::Diagnostics::SettingsManager::HandleInvalidSetting)(
        a1,
        (unsigned int)v8,
        &v13,
        &v11);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return v6;
}
