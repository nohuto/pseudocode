/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801A226C
 * Callers:
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802338A8 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801A189C (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
        __int64 a1,
        double *a2,
        __m128i *a3)
{
  char v4; // r9
  __m128i v5; // xmm0
  __int64 *v6; // r8
  __int64 *v7; // rax
  double v8; // xmm1_8
  __m128i v9; // xmm0
  int v11; // [rsp+28h] [rbp-11h]
  __m128i v12; // [rsp+40h] [rbp+7h] BYREF
  __m128i v13; // [rsp+50h] [rbp+17h] BYREF
  __m128i v14; // [rsp+60h] [rbp+27h] BYREF
  int v15; // [rsp+70h] [rbp+37h] BYREF
  int v16; // [rsp+74h] [rbp+3Bh]

  v16 = HIDWORD(a1);
  v4 = 1;
  v15 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<double>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 196608;
    v4 = 0;
  }
  v5 = *a3;
  v6 = &qword_1803809E8;
  v7 = &qword_1803809E8;
  if ( (unsigned __int64)qword_180380A00 >= 8 )
  {
    v7 = (__int64 *)qword_1803809E8;
    v6 = (__int64 *)qword_1803809E8;
  }
  v8 = *a2;
  v12.m128i_i64[0] = (__int64)v7;
  v12.m128i_i64[1] = qword_1803809F8;
  v13 = v5;
  v9 = v12;
  v12.m128i_i64[0] = (__int64)v6;
  v14 = v9;
  LOWORD(v16) = 3;
  Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(a1, v8, (__int64)&v15, &v12, &v14, v11, &v13, v4);
  return a1;
}
