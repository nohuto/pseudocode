/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4FAC
 * Callers:
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CF800 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3BA4 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        double *a2,
        __int128 *a3)
{
  char v4; // r9
  __int128 v5; // xmm0
  __int64 *v6; // r8
  __int64 *v7; // rax
  double v8; // xmm1_8
  __m128i v9; // xmm0
  int v11; // [rsp+28h] [rbp-11h]
  __m128i v12; // [rsp+40h] [rbp+7h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v14[2]; // [rsp+60h] [rbp+27h] BYREF
  int v15; // [rsp+70h] [rbp+37h] BYREF
  __int16 v16; // [rsp+74h] [rbp+3Bh]

  v15 = 2;
  v4 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<double>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 196608;
    v4 = 0;
  }
  v5 = *a3;
  v6 = &qword_180345CF0;
  v7 = &qword_180345CF0;
  if ( (unsigned __int64)qword_180345D08 >= 8 )
  {
    v7 = (__int64 *)qword_180345CF0;
    v6 = (__int64 *)qword_180345CF0;
  }
  v8 = *a2;
  v12.m128i_i64[0] = (__int64)v7;
  v12.m128i_i64[1] = qword_180345D00;
  *(_OWORD *)v13 = v5;
  v9 = v12;
  v12.m128i_i64[0] = (__int64)v6;
  *(__m128i *)v14 = v9;
  v16 = 3;
  Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(
    a1,
    v8,
    (__int64)&v15,
    &v12,
    (__m128i *)v14,
    v11,
    (__m128i *)v13,
    v4);
  return a1;
}
