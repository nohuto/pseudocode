/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800DBCB0
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188CD0 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x1800DBF50 (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DC008 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3D7C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800E712C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800E712C.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  __int64 v2; // rax
  __int32 v3; // ebx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // xmm2_8
  __int128 *v11; // rdx
  int String; // eax
  _QWORD *v13; // rbx
  Microsoft::Diagnostics::PrivacyKeyManager *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  _DWORD v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-C0h]
  __int128 v19; // [rsp+58h] [rbp-B0h]
  __int128 v20; // [rsp+68h] [rbp-A0h]
  __int128 v21; // [rsp+78h] [rbp-90h] BYREF
  __m128i v22; // [rsp+88h] [rbp-80h] BYREF
  __m128i v23; // [rsp+98h] [rbp-70h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-50h] BYREF
  int v26[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v27[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v28[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v29; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  int v31; // [rsp+118h] [rbp+10h]
  __int64 v32; // [rsp+120h] [rbp+18h]
  char Src[16]; // [rsp+128h] [rbp+20h] BYREF
  __m128i v34; // [rsp+138h] [rbp+30h]
  __int128 v35; // [rsp+148h] [rbp+40h] BYREF
  __m128i v36; // [rsp+158h] [rbp+50h]
  _BYTE v37[224]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  *(_QWORD *)&v18 = L"Asimov.HashCycleMinutes";
  *((_QWORD *)&v18 + 1) = 23LL;
  v21 = v18;
  v17[0] = 43200;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v37, v17, &v21, 0LL);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  v17[1] = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v37);
  if ( !v3 )
    v3 = 1;
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 )
  {
    std::wstring::wstring((char **)&v29, word_1802E8084);
    v31 = 0x200000;
    v32 = 0LL;
    v22 = *(__m128i *)&off_1802CE6F0;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v29, &v22, v4, v5);
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    v23 = *(__m128i *)&Microsoft::Diagnostics::PrivacyKeyManager::k_utcCert_Namespace;
    Microsoft::Diagnostics::WideStringStream::AppendString(v7, &v23, v8, v9);
    v35 = v29;
    v10 = si128.m128i_i64[0];
    v36 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29) = 0;
    v34 = si128;
    *(_WORD *)Src = 0;
    v24 = *(_OWORD *)&off_1802CE710;
    v11 = &v35;
    if ( _mm_srli_si128(v36, 8).m128i_u64[0] >= 8 )
      v11 = (__int128 *)v35;
    *(_QWORD *)&v19 = v11;
    *((_QWORD *)&v19 + 1) = v10;
    v25 = v19;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               &v25,
               (unsigned __int64)&v24,
               (__int64)Src);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    v13 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)std::wstring::compare(Src, (char *)this + 16) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v14);
      std::wstring::operator=((char *)this + 16, Src);
      v15 = *((_QWORD *)this + 4);
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v13 = (_QWORD *)*v13;
      *(_QWORD *)&v20 = v13;
      *((_QWORD *)&v20 + 1) = v15;
      *(_OWORD *)v26 = v20;
      *(_OWORD *)v27 = *(_OWORD *)off_1802D8120;
      *(_OWORD *)v28 = *(_OWORD *)&off_1802D8110;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v28, (int)v27, (int)v26, 0);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v16);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)&v35);
    std::wstring::_Tidy_deallocate((__int64)&v29);
  }
  else
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey((Microsoft::Diagnostics::PrivacyKeyManager *)0xFFFD);
  }
}
