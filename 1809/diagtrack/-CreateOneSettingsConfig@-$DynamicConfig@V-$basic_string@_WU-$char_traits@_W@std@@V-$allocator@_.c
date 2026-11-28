/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800C50A4
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180091E24 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C3E88 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        _OWORD *a3)
{
  char v4; // bl
  __int64 *v5; // r9
  __int64 *v6; // rax
  __m128i v7; // xmm0
  HKEY v8; // rax
  __m128i v10; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp+7h] BYREF
  int v14; // [rsp+90h] [rbp+27h] BYREF
  __int16 v15; // [rsp+94h] [rbp+2Bh]

  v14 = 2;
  v4 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v14 = 196608;
    v4 = 0;
  }
  v5 = &qword_180345CF0;
  v6 = &qword_180345CF0;
  *(_OWORD *)v11 = *a3;
  if ( (unsigned __int64)qword_180345D08 >= 8 )
  {
    v6 = (__int64 *)qword_180345CF0;
    v5 = (__int64 *)qword_180345CF0;
  }
  v10.m128i_i64[0] = (__int64)v6;
  v10.m128i_i64[1] = qword_180345D00;
  v7 = v10;
  v10.m128i_i64[0] = (__int64)v5;
  *(__m128i *)v12 = v7;
  v15 = 3;
  v8 = (HKEY)std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v14,
    &v10,
    (__m128i *)v12,
    0,
    (__m128i *)v11,
    v4);
  return a1;
}
