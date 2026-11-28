/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18007C6D0
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071908 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18004D16C (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180053A9C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007C9F4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B1540 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v2; // rcx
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
  int v14; // eax
  Microsoft::Diagnostics::PrivacyKeyManager *v15; // rcx
  char *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _DWORD v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+48h] [rbp-C0h]
  __int128 v21; // [rsp+58h] [rbp-B0h]
  __int128 v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int128 v24; // [rsp+88h] [rbp-80h] BYREF
  __int128 v25; // [rsp+98h] [rbp-70h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-40h] BYREF
  int v29[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v30[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v31[4]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v32[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 Src; // [rsp+128h] [rbp+20h] BYREF
  __m128i si128; // [rsp+138h] [rbp+30h]
  _OWORD v35[2]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v36[224]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v23 = -2LL;
  v19[0] = 43200;
  *(_QWORD *)&v20 = L"Asimov.HashCycleMinutes";
  *((_QWORD *)&v20 + 1) = 23LL;
  v24 = v20;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v36, v19, &v24, 0LL);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  v19[1] = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v36);
  if ( !v3 )
    v3 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
    v25 = *(_OWORD *)&off_1802929D8;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v25, v4, v5);
    v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
    v26 = *(_OWORD *)&Microsoft::Diagnostics::PrivacyKeyManager::k_utcCert_Namespace;
    Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__int64)&v26, v8, v9);
    v10 = (_OWORD *)Src;
    v35[0] = Src;
    v11 = si128;
    v35[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    v32[1] = si128;
    LOWORD(v32[0]) = 0;
    v27 = *(_OWORD *)&off_18029AAF0;
    v12 = v35;
    if ( _mm_srli_si128(v11, 8).m128i_u64[0] >= 8 )
      v12 = v10;
    *(_QWORD *)&v21 = v12;
    *((_QWORD *)&v21 + 1) = v11.m128i_i64[0];
    v28 = v21;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v28, (const void **)&v27, v32);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    LOBYTE(v14) = std::wstring::compare((__int64)v32, (__int64)this + 16);
    if ( v14 )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v15);
      std::wstring::operator=((char *)this + 16, (unsigned __int64 *)v32);
      v16 = (char *)this + 16;
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v16 = (char *)*((_QWORD *)this + 2);
      v17 = *((_QWORD *)this + 4);
      *(_QWORD *)&v22 = v16;
      *((_QWORD *)&v22 + 1) = v17;
      *(_OWORD *)v29 = v22;
      *(_OWORD *)v30 = *(_OWORD *)&off_18029AB20;
      *(_OWORD *)v31 = *(_OWORD *)&off_18029AB10;
      v18 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v31,
              (const void **)v30,
              (__int64 *)v29,
              0);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v18);
    }
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::_Tidy_deallocate((__int64)v35);
    std::wstring::_Tidy_deallocate((__int64)&Src);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
