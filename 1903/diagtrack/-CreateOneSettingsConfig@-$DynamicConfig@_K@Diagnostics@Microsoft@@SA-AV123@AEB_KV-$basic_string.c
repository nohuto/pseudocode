/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B184C
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801C018C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6020 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B092C (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        char a4)
{
  __int128 v5; // xmm0
  __int64 *v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm0
  __int128 v11; // [rsp+40h] [rbp+7h] BYREF
  __int128 v12; // [rsp+50h] [rbp+17h] BYREF
  __int128 v13; // [rsp+60h] [rbp+27h] BYREF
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
  v6 = &qword_1803821B0;
  v7 = &qword_1803821B0;
  if ( (unsigned __int64)qword_1803821C8 >= 8 )
  {
    v7 = (__int64 *)qword_1803821B0;
    v6 = (__int64 *)qword_1803821B0;
  }
  v8 = *a2;
  *(_QWORD *)&v11 = v7;
  *((_QWORD *)&v11 + 1) = qword_1803821C0;
  v12 = v5;
  v9 = v11;
  *(_QWORD *)&v11 = v6;
  v13 = v9;
  LOWORD(v15) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v8,
    (__int64)&v14,
    (const void **)&v11,
    (const void **)&v13,
    0,
    (const void **)&v12,
    a4);
  return a1;
}
