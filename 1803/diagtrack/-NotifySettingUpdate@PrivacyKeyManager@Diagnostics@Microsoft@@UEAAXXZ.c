/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180078DD0
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071188 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180049F00 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007901C (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A63EC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  char *v2; // rax
  __int64 OneSettingsConfig; // rax
  __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  const WCHAR *v10; // xmm1_8
  __m128i v11; // xmm2
  const WCHAR *v12; // rdx
  int String; // eax
  Microsoft::Diagnostics::PrivacyKeyManager *v14; // rcx
  int v15; // eax
  _DWORD v16[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  char v18[32]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v19[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v20; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  _OWORD v22[2]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v23[224]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v17 = -2LL;
  v16[0] = 43200;
  v2 = std::wstring::wstring(v18, L"Asimov.HashCycleMinutes");
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v23, v16, v2, 0LL);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  v16[2] = v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v23,
    v5,
    v6,
    v7);
  if ( !v4 )
    v4 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v4);
  if ( ((WORD1(qword_1802D6910) - 2) & 0xFFFD) != 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v20);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)&v20,
                 L"%DiagtrackRegistryRoot%\\SettingsRequests",
                 0x28uLL);
    v9 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, L"UTC.Cert", 8uLL);
    v10 = (const WCHAR *)v20;
    v22[0] = v20;
    v11 = si128;
    v22[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20) = 0;
    v19[1] = si128;
    LOWORD(v19[0]) = 0;
    v12 = (const WCHAR *)v22;
    if ( _mm_srli_si128(v11, 8).m128i_u64[0] >= 8 )
      v12 = v10;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v12, (const WCHAR *)L"ETag", v19);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    if ( (unsigned int)std::wstring::compare((__int64 *)v19, (__int64)this + 16) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v14);
      std::wstring::operator=((char *)this + 16, (unsigned __int64 *)v19);
      v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
              (const WCHAR *)L"CurrentUtcCertETag",
              (const BYTE *)this + 16);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v15);
    }
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)&v20);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
