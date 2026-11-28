/*
 * XREFs of ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E52BC
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E4B50 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180043CD0 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18014778C (-CreateOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014D170 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18017C574 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(
        Microsoft::Diagnostics::PrivacyKeyManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v4; // bl
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // bl
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v15[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v16[320]; // [rsp+98h] [rbp-70h] BYREF

  *(_QWORD *)&v12 = L"cert";
  *((_QWORD *)&v12 + 1) = 4LL;
  std::wstring::wstring((char **)&v13, word_1802EF930, a3, a4);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v16, &v13, &v12);
  std::wstring::_Tidy_deallocate((char **)&v13);
  v4 = *((_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v16, &v13) + 2) != 0LL;
  std::wstring::_Tidy_deallocate((char **)&v13);
  if ( v4 )
  {
    v5 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v16, v15);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v12 = v5;
    *((_QWORD *)&v12 + 1) = v6;
    v14[0] = *(_OWORD *)&off_1802DAFF0;
    v13 = *(_OWORD *)&off_1802DB020;
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v12, &v13, v14);
    std::wstring::_Tidy_deallocate((char **)v15);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
  *(_QWORD *)&v12 = L"wer_cert";
  *((_QWORD *)&v12 + 1) = 8LL;
  v13 = v12;
  std::wstring::wstring((char **)v14, word_1802EF930, v7, v8);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(v16, v14, &v13);
  std::wstring::_Tidy_deallocate((char **)v14);
  v9 = *((_QWORD *)Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v16, v15) + 2) != 0LL;
  std::wstring::_Tidy_deallocate((char **)v15);
  if ( v9 )
  {
    v10 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get((__int64)v16, v15);
    v11 = v10[2];
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    *(_QWORD *)&v12 = v10;
    *((_QWORD *)&v12 + 1) = v11;
    v13 = *(_OWORD *)&off_1802DB000;
    v14[0] = *(_OWORD *)&off_1802DB020;
    Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(&v12, v14, &v13);
    std::wstring::_Tidy_deallocate((char **)v15);
  }
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
}
