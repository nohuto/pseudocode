/*
 * XREFs of ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007C9F4
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18007C6D0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180075500 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B1188 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800B1740 (-CreateOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B21D4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  bool v1; // bl
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int128 v5; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h]
  __int64 v7; // [rsp+38h] [rbp-D0h]
  __int128 v8; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v9[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v10[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v11[320]; // [rsp+A8h] [rbp-60h] BYREF

  v7 = -2LL;
  std::wstring::wstring((char *)&v8, &pwsz);
  *((_QWORD *)&v5 + 1) = L"cert";
  v6 = 4LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v11, &v8, (char *)&v5 + 8);
  std::wstring::_Tidy_deallocate((__int64)&v8);
  v1 = *(_QWORD *)(Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v11, v9) + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v9);
  if ( v1 )
  {
    v2 = (_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v11, v10);
    v9[0] = *(_OWORD *)&off_18029AB00;
    v8 = *(_OWORD *)&off_18029AB10;
    v3 = v2;
    if ( v2[3] >= 8uLL )
      v3 = (_QWORD *)*v2;
    v4 = v2[2];
    *((_QWORD *)&v5 + 1) = v3;
    v6 = v4;
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry((__int64)&v5 + 8, &v8, v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
}
