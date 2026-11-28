/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180128FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180020830 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005A7A8 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AF600 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800AF8A8 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x1800AF9E8 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E53B0 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180126F78 (--1-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  HSTRING *AddressOf; // rax
  int v9; // eax
  __int64 v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r15d
  HSTRING *v15; // rax
  HSTRING *v16; // rsi
  __int64 v17; // rbx
  int v18; // eax
  _QWORD *v19; // rbx
  __int64 v20; // rdi
  HSTRING *v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rdi
  HSTRING *v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rdi
  HSTRING *v27; // rax
  void *v28; // r8
  unsigned __int16 *RawBuffer; // rax
  void **v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  HSTRING **v33; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  unsigned int v37; // [rsp+28h] [rbp-39h] BYREF
  _QWORD *v38; // [rsp+30h] [rbp-31h] BYREF
  __int64 v39; // [rsp+38h] [rbp-29h] BYREF
  __int64 v40; // [rsp+40h] [rbp-21h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-19h] BYREF
  INT32 result; // [rsp+50h] [rbp-11h] BYREF
  HSTRING *v43[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v45; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v43[1] = (HSTRING *)-2LL;
  if ( *((_BYTE *)this + 248) )
    return 0LL;
  v40 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
    0x30u,
    0x2Fu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         v45,
         &v40);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v41 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v40 + 56LL))(v40, &v41);
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
    {
      v4 = v3;
      v5 = 421LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)v4);
LABEL_47:
      Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v41);
      goto LABEL_48;
    }
    v6 = v41;
    if ( v41 )
    {
      v7 = *v41;
      AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf((HSTRING *)this + 30);
      v9 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v7 + 56))(v6, AddressOf);
      v3 = v9;
      if ( v9 < 0 )
      {
        v4 = (unsigned int)v9;
        v5 = 425LL;
        goto LABEL_10;
      }
    }
    v39 = 0LL;
    v10 = v40;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v39);
    if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != -2147024894 )
    {
      v11 = v3;
      v12 = 430LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)v11);
LABEL_46:
      Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v39);
      goto LABEL_47;
    }
    v37 = 0;
    if ( v39 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 56LL))(v39, &v37);
      v3 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 436LL;
        goto LABEL_17;
      }
      v14 = 0;
      if ( v37 )
      {
        while ( 1 )
        {
          v15 = (HSTRING *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
          v16 = v15;
          if ( v15 )
          {
            *v15 = 0LL;
            v15[1] = 0LL;
            v15[2] = 0LL;
          }
          else
          {
            v16 = 0LL;
          }
          v43[0] = v16;
          if ( !v16 )
            break;
          v38 = 0LL;
          v17 = v39;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
          v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v17 + 48LL))(v17, v14, &v38);
          v3 = v18;
          if ( v18 < 0 )
          {
            v36 = 445LL;
            goto LABEL_42;
          }
          v19 = v38;
          v20 = *v38;
          v21 = Windows::Internal::String::ReleaseAndGetAddressOf(v16 + 1);
          v18 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v20 + 56))(v19, v21);
          v3 = v18;
          if ( v18 < 0 )
          {
            v36 = 446LL;
            goto LABEL_42;
          }
          v22 = v38;
          v23 = *v38;
          v24 = Windows::Internal::String::ReleaseAndGetAddressOf(v16);
          v18 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v23 + 48))(v22, v24);
          v3 = v18;
          if ( v18 < 0 )
          {
            v36 = 447LL;
            goto LABEL_42;
          }
          v25 = v38;
          v26 = *v38;
          v27 = Windows::Internal::String::ReleaseAndGetAddressOf(v16 + 2);
          v18 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(v26 + 64))(v25, v27);
          v3 = v18;
          if ( v18 < 0 )
          {
            v36 = 448LL;
LABEL_42:
            v35 = (unsigned int)v18;
            goto LABEL_43;
          }
          if ( WindowsCompareStringOrdinal(*((HSTRING *)this + 30), v16[1], &result) >= 0 && !result )
          {
            RawBuffer = (unsigned __int16 *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(v16 + 2, 0LL);
            v30 = (void **)std::wstring::wstring(&hstringHeader, RawBuffer);
            SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v31, v30);
          }
          v32 = *((_QWORD *)this + 27);
          if ( v32 == *((_QWORD *)this + 29) )
          {
            v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 26,
                   v32 + 1,
                   v28);
            if ( (v3 & 0x80000000) != 0 )
            {
              v35 = v3;
              v36 = 460LL;
LABEL_43:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v36,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
                (const char *)v35);
              Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v38);
              goto LABEL_45;
            }
          }
          v33 = (HSTRING **)(*((_QWORD *)this + 26) + 8 * (*((_QWORD *)this + 27))++);
          if ( v33 )
          {
            v43[0] = 0LL;
            *v33 = v16;
          }
          Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v38);
          std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(v43);
          if ( ++v14 >= v37 )
            goto LABEL_35;
        }
        v3 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          442LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
          (const char *)0x8007000ELL);
LABEL_45:
        std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(v43);
        goto LABEL_46;
      }
    }
LABEL_35:
    *((_BYTE *)this + 248) = 1;
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v39);
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v41);
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v40);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    417LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)v2);
LABEL_48:
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v40);
  return v3;
}
