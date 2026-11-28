/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18014F09C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CF55C (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x18014F1A8 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v4; // di
  __int64 *v5; // r9
  __int64 *v6; // rax
  int v7; // eax
  __int128 v9; // [rsp+40h] [rbp-29h] BYREF
  __int128 v10; // [rsp+60h] [rbp-9h] BYREF
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int128 v12; // [rsp+80h] [rbp+17h] BYREF
  int v13; // [rsp+90h] [rbp+27h] BYREF
  int v14; // [rsp+94h] [rbp+2Bh]

  v14 = HIDWORD(a1);
  v4 = 1;
  v13 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v13 = 196608;
    v4 = 0;
  }
  v5 = &qword_1803809E8;
  v6 = &qword_1803809E8;
  v10 = *a3;
  if ( (unsigned __int64)qword_180380A00 >= 8 )
  {
    v6 = (__int64 *)qword_1803809E8;
    v5 = (__int64 *)qword_1803809E8;
  }
  *(_QWORD *)&v9 = v6;
  *((_QWORD *)&v9 + 1) = qword_1803809F8;
  v11 = v9;
  *(_QWORD *)&v9 = v5;
  v12 = v9;
  LOWORD(v14) = 3;
  v7 = std::wstring::wstring((__int64)&v9, a2);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v7,
    (unsigned int)&v13,
    (unsigned int)&v12,
    (__int64)&v11,
    0,
    (__int64)&v10,
    v4);
  return a1;
}
