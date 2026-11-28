/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800B8BA0
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800879E4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B78F0 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v4; // di
  __int64 *v5; // r9
  __int64 *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v10; // [rsp+40h] [rbp-29h] BYREF
  __int128 v11; // [rsp+50h] [rbp-19h] BYREF
  __int128 v12; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp+7h] BYREF
  int v14; // [rsp+90h] [rbp+27h] BYREF
  int v15; // [rsp+94h] [rbp+2Bh]

  v15 = HIDWORD(a1);
  v4 = 1;
  v14 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v14 = 196608;
    v4 = 0;
  }
  v5 = &qword_1803873A0;
  v6 = &qword_1803873A0;
  v11 = *a3;
  if ( (unsigned __int64)qword_1803873B8 >= 8 )
  {
    v6 = (__int64 *)qword_1803873A0;
    v5 = (__int64 *)qword_1803873A0;
  }
  *(_QWORD *)&v10 = v6;
  *((_QWORD *)&v10 + 1) = qword_1803873B0;
  v7 = v10;
  *(_QWORD *)&v10 = v5;
  v12 = v7;
  LOWORD(v15) = 3;
  v8 = std::wstring::wstring((__int64)v13);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v14,
    (const void **)&v10,
    (const void **)&v12,
    0,
    (const void **)&v11,
    v4);
  return a1;
}
