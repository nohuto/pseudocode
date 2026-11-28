/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800CE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Add@?$CTSimpleArray@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@@@QEAAJ$$QEAV?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@PEA_K@Z @ 0x1800CF950 (-Add@-$CTSimpleArray@V-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@URecognize.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3714 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  HSTRING *v15; // rax
  HSTRING *v16; // rbx
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  char *StringRawBuffer; // rax
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  _QWORD *v35; // [rsp+28h] [rbp-39h] BYREF
  __int64 v36; // [rsp+30h] [rbp-31h] BYREF
  __int64 v37; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v38; // [rsp+40h] [rbp-21h] BYREF
  __int64 v39; // [rsp+48h] [rbp-19h] BYREF
  INT32 result; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v41[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v41[1] = -2LL;
  if ( *((_BYTE *)this + 248) )
    return 0LL;
  v35 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x1800CEA60LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_7d526ecc_7533_4c3f_85be_888c2baeebdc, &v35);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v39 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v35 + 56LL))(v35, &v39);
    if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147024894 )
    {
      v5 = v4;
      v6 = 397LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)v5);
LABEL_63:
      v33 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      goto LABEL_65;
    }
    v7 = v39;
    if ( v39 )
    {
      WindowsDeleteString(*((HSTRING *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 56LL))(v7, (char *)this + 240);
      v4 = v8;
      if ( v8 < 0 )
      {
        v5 = (unsigned int)v8;
        v6 = 401LL;
        goto LABEL_11;
      }
    }
    v37 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v35 + 48LL))(v35, &v37);
    if ( ((v4 + 0x80000000) & 0x80000000) == 0 && v4 != -2147024894 )
    {
      v9 = v4;
      v10 = 406LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)v9);
LABEL_61:
      v32 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      goto LABEL_63;
    }
    v11 = 0;
    v38 = 0;
    v12 = v37;
    if ( v37 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v37 + 56LL))(v37, &v38);
      v4 = v13;
      if ( v13 < 0 )
      {
        v9 = (unsigned int)v13;
        v10 = 412LL;
        goto LABEL_18;
      }
      v12 = v37;
      v11 = v38;
    }
    v14 = 0;
    if ( v11 )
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
        v41[0] = v16;
        if ( !v16 )
        {
          v4 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A2,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_59;
        }
        v36 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v37 + 48LL))(v37, v14, &v36);
        v4 = v17;
        if ( v17 < 0 )
          break;
        v18 = v36;
        WindowsDeleteString(v16[1]);
        v16[1] = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, v16 + 1);
        v4 = v17;
        if ( v17 < 0 )
        {
          v30 = 422LL;
          goto LABEL_55;
        }
        v19 = v36;
        WindowsDeleteString(*v16);
        *v16 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, v16);
        v4 = v17;
        if ( v17 < 0 )
        {
          v30 = 423LL;
          goto LABEL_55;
        }
        v20 = v36;
        WindowsDeleteString(v16[2]);
        v16[2] = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 64LL))(v20, v16 + 2);
        v4 = v17;
        if ( v17 < 0 )
        {
          v30 = 424LL;
          goto LABEL_55;
        }
        if ( WindowsCompareStringOrdinal(*((HSTRING *)this + 30), v16[1], &result) >= 0 && !result )
        {
          StringRawBuffer = (char *)WindowsGetStringRawBuffer(v16[2], 0LL);
          string = (HSTRING)7;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
          LOWORD(hstringHeader.Reserved.Reserved1) = 0;
          if ( *(_WORD *)StringRawBuffer )
          {
            v22 = -1LL;
            do
              ++v22;
            while ( *(_WORD *)&StringRawBuffer[2 * v22] );
          }
          else
          {
            v22 = 0LL;
          }
          std::wstring::assign(&hstringHeader.Reserved.Reserved1, StringRawBuffer, v22);
          SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v23, &hstringHeader);
        }
        v24 = CTSimpleArray<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>,4294967294,CTPolicyCoTaskMem<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardCompareHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardMergeHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>>::Add(
                (char *)this + 208,
                v41);
        v4 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B4,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v24);
          v16 = (HSTRING *)v41[0];
          goto LABEL_56;
        }
        v25 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = v41[0];
        if ( v41[0] )
        {
          WindowsDeleteString(*(HSTRING *)(v41[0] + 16LL));
          *(_QWORD *)(v26 + 16) = 0LL;
          WindowsDeleteString(*(HSTRING *)(v26 + 8));
          *(_QWORD *)(v26 + 8) = 0LL;
          WindowsDeleteString(*(HSTRING *)v26);
          *(_QWORD *)v26 = 0LL;
          operator delete((void *)v26);
        }
        if ( ++v14 >= v38 )
        {
          v12 = v37;
          goto LABEL_43;
        }
      }
      v30 = 421LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v17);
LABEL_56:
      v31 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
LABEL_59:
      if ( v16 )
      {
        WindowsDeleteString(v16[2]);
        v16[2] = 0LL;
        WindowsDeleteString(v16[1]);
        v16[1] = 0LL;
        WindowsDeleteString(*v16);
        *v16 = 0LL;
        operator delete(v16);
      }
      goto LABEL_61;
    }
LABEL_43:
    *((_BYTE *)this + 248) = 1;
    if ( v12 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v27 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v28 + 16LL))(v28);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x189,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_65:
  v34 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v34 + 16LL))(v34, *v34);
  }
  return v4;
}
