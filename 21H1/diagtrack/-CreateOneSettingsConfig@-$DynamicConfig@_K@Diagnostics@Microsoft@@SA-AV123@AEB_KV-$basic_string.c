/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801A4F78
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022CB8C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180234D98 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801A48DC (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 *a2,
        __m128i *a3,
        char a4)
{
  __m128i v5; // xmm0
  __int64 *v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdx
  __m128i v9; // xmm0
  __m128i v11; // [rsp+40h] [rbp+7h] BYREF
  __m128i v12; // [rsp+50h] [rbp+17h] BYREF
  __m128i v13; // [rsp+60h] [rbp+27h] BYREF
  int v14; // [rsp+70h] [rbp+37h] BYREF
  int v15; // [rsp+74h] [rbp+3Bh]

  v15 = HIDWORD(a1);
  v14 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal )
  {
    v14 = 196608;
    a4 = 0;
  }
  v5 = *a3;
  v6 = &qword_18037E8E8;
  v7 = &qword_18037E8E8;
  if ( (unsigned __int64)qword_18037E900 >= 8 )
  {
    v7 = (__int64 *)qword_18037E8E8;
    v6 = (__int64 *)qword_18037E8E8;
  }
  v8 = *a2;
  v11.m128i_i64[0] = (__int64)v7;
  v11.m128i_i64[1] = qword_18037E8F8;
  v12 = v5;
  v9 = v11;
  v11.m128i_i64[0] = (__int64)v6;
  v13 = v9;
  LOWORD(v15) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v8,
    (__int64)&v14,
    &v11,
    &v13,
    0,
    &v12,
    a4);
  return a1;
}
