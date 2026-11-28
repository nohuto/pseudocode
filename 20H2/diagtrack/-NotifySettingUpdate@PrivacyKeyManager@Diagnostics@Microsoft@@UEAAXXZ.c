/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E4B50
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179E18 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3F24 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x1800E4EF0 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E52BC (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v2; // rax
  __int32 v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // xmm2_8
  __int128 *v16; // rdx
  int String; // eax
  _QWORD *v18; // rbx
  Microsoft::Diagnostics::PrivacyKeyManager *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  int v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+48h] [rbp-C0h]
  __int128 v24; // [rsp+58h] [rbp-B0h]
  __int128 v25; // [rsp+68h] [rbp-A0h]
  __int128 v26; // [rsp+78h] [rbp-90h] BYREF
  __m128i v27; // [rsp+88h] [rbp-80h] BYREF
  __m128i v28; // [rsp+98h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-50h] BYREF
  int v31[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v32[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v33[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v34; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  int v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h]
  char *Src[2]; // [rsp+128h] [rbp+20h] BYREF
  __m128i v39; // [rsp+138h] [rbp+30h]
  __int128 v40; // [rsp+148h] [rbp+40h] BYREF
  __m128i v41; // [rsp+158h] [rbp+50h]
  char *v42[28]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  *(_QWORD *)&v23 = L"Asimov.HashCycleMinutes";
  *((_QWORD *)&v23 + 1) = 23LL;
  v26 = v23;
  v22[0] = 43200;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v42, v22, &v26, 0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  v22[1] = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v42, v4, v5, v6);
  if ( !v3 )
    v3 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  if ( (((_WORD)dword_180385B26 - 2) & 0xFFFD) != 0 )
  {
    std::wstring::wstring((char **)&v34, word_1802EF930, v7, v8);
    v36 = 0x200000;
    v37 = 0LL;
    v27 = *(__m128i *)&off_1802D1E68;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v34, &v27, v9, v10);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    v28 = *(__m128i *)&Microsoft::Diagnostics::PrivacyKeyManager::k_utcCert_Namespace;
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v28, v13, v14);
    v40 = v34;
    v15 = si128.m128i_i64[0];
    v41 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v34) = 0;
    v39 = si128;
    LOWORD(Src[0]) = 0;
    v29 = *(_OWORD *)&off_1802D1E88;
    v16 = &v40;
    if ( _mm_srli_si128(v41, 8).m128i_u64[0] >= 8 )
      v16 = (__int128 *)v40;
    *(_QWORD *)&v24 = v16;
    *((_QWORD *)&v24 + 1) = v15;
    v30 = v24;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               &v30,
               (unsigned __int64)&v29,
               (__int64)Src);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    v18 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)std::wstring::compare(Src, (char *)this + 16) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v19);
      std::wstring::operator=((char *)this + 16, (char *)Src);
      v20 = *((_QWORD *)this + 4);
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v18 = (_QWORD *)*v18;
      *(_QWORD *)&v25 = v18;
      *((_QWORD *)&v25 + 1) = v20;
      *(_OWORD *)v31 = v25;
      *(_OWORD *)v32 = *(_OWORD *)off_1802DB010;
      *(_OWORD *)v33 = *(_OWORD *)&off_1802DB020;
      v21 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v33,
              (__m128i *)v32,
              (__int64)v31,
              0);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v21);
    }
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate((char **)&v40);
    std::wstring::_Tidy_deallocate((char **)&v34);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
