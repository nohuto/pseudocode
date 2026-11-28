/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180091B00
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088188 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18005C6F4 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180091E24 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800C4EAC (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 OneSettingsConfig; // rcx
  __int32 v3; // ebx
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *appended; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  _OWORD *v10; // xmm1_8
  __m128i v11; // xmm2
  _OWORD *v12; // rdx
  int String; // eax
  Microsoft::Diagnostics::PrivacyKeyManager *v14; // rcx
  char *v15; // rcx
  int v16; // eax
  __int128 v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+68h] [rbp-A0h]
  __int128 v19; // [rsp+98h] [rbp-70h] BYREF
  __int128 v20; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v21; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v22; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v23; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v24; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v25; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v26[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 Src; // [rsp+128h] [rbp+20h] BYREF
  __m128i si128; // [rsp+138h] [rbp+30h]
  _OWORD v29[2]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v30[224]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v30);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v30);
  if ( !v3 )
    v3 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
    v19 = *(_OWORD *)&off_180267750;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v19, v4, v5);
    v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    v20 = *(_OWORD *)&Microsoft::Diagnostics::PrivacyKeyManager::k_utcCert_Namespace;
    Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__int64)&v20, v8, v9);
    v10 = (_OWORD *)Src;
    v29[0] = Src;
    v11 = si128;
    v29[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    v26[1] = si128;
    LOWORD(v26[0]) = 0;
    v21 = *(__m128i *)&off_18026EF10;
    v12 = v29;
    if ( _mm_srli_si128(v11, 8).m128i_u64[0] >= 8 )
      v12 = v10;
    *(_QWORD *)&v17 = v12;
    *((_QWORD *)&v17 + 1) = v11.m128i_i64[0];
    v22 = v17;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v22, &v21, v26);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    if ( (unsigned int)std::wstring::compare((__int64 *)v26, (__int64)this + 16) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v14);
      std::wstring::operator=((char *)this + 16, (unsigned __int64 *)v26);
      v15 = (char *)this + 16;
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v15 = (char *)*((_QWORD *)this + 2);
      *(_QWORD *)&v18 = v15;
      *((_QWORD *)&v18 + 1) = *((_QWORD *)this + 4);
      v23 = v18;
      v24 = *(__m128i *)&off_18026EF40;
      v25 = *(_OWORD *)&off_18026EF30;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)&v25, &v24, (__int64)&v23);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v16);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::wstring::_Tidy_deallocate((__int64)&Src);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
