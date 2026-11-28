/*
 * XREFs of ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180091E24
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180091B00 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18008BD68 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4B74 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800C50A4 (-CreateOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C59C8 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int128 v5; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h]
  __int64 v7; // [rsp+38h] [rbp-D0h]
  __m128i v8; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v9; // [rsp+58h] [rbp-B0h] BYREF
  char v10[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v12[320]; // [rsp+B8h] [rbp-50h] BYREF

  v7 = -2LL;
  std::wstring::wstring(v10, &pwsz);
  *((_QWORD *)&v5 + 1) = L"cert";
  v6 = 4LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v1 = *(_QWORD *)(Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v12, &v9) + 16);
  std::wstring::_Tidy_deallocate((__int64)&v9);
  if ( v1 )
  {
    v8 = *(__m128i *)&off_18026EF20;
    v9 = *(__m128i *)&off_18026EF30;
    v2 = (_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v12, v11);
    v3 = v2;
    if ( v2[3] >= 8uLL )
      v3 = (_QWORD *)*v2;
    v4 = v2[2];
    *((_QWORD *)&v5 + 1) = v3;
    v6 = v4;
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry((__int64)&v5 + 8, &v9, &v8);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
}
