/*
 * XREFs of ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800CD810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003427C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?Add@?$CTSimpleArray@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@@@QEAAJ$$QEAV?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@PEA_K@Z @ 0x1800CF950 (-Add@-$CTSimpleArray@V-$unique_ptr@USChoice@-$CHStringTaggedSpeechPlatformListSetting@URecognize.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CSpeechRecognizerSetting *this)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // esi
  HSTRING *v11; // rax
  HSTRING *v12; // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rdi
  char *StringRawBuffer; // rax
  unsigned __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // [rsp+28h] [rbp-39h] BYREF
  __int64 v31; // [rsp+30h] [rbp-31h] BYREF
  __int64 v32; // [rsp+38h] [rbp-29h] BYREF
  __int64 v33; // [rsp+40h] [rbp-21h] BYREF
  unsigned int v34; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v35[3]; // [rsp+50h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v35[2] = -2LL;
  if ( *((_BYTE *)this + 248) )
    return 0LL;
  v30 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Media.SpeechRecognition.SpeechRecognizer", 0x30u, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    JUMPOUT(0x1800CDD48LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_87a35eac_a7dc_4b0b_bcc9_24f47c0b7ebf, &v30);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v33 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v30 + 48LL))(v30, &v33);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 257LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v5);
LABEL_55:
      v28 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      goto LABEL_57;
    }
    v7 = v33;
    if ( v33 )
    {
      WindowsDeleteString(*((HSTRING *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 48LL))(v7, (char *)this + 240);
      v4 = v5;
      if ( v5 < 0 )
      {
        v6 = 261LL;
        goto LABEL_10;
      }
    }
    v32 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v30 + 64LL))(v30, &v32);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 265LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v8);
LABEL_53:
      v27 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_55;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 56LL))(v32, &v34);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 268LL;
      goto LABEL_15;
    }
    v10 = 0;
    if ( v34 )
    {
      while ( 1 )
      {
        v11 = (HSTRING *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          *v11 = 0LL;
          v11[1] = 0LL;
          v11[2] = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        v35[0] = v12;
        if ( !v12 )
        {
          v4 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x111,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_51;
        }
        v31 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 48LL))(v32, v10, &v31);
        v4 = v13;
        if ( v13 < 0 )
          break;
        v14 = v31;
        WindowsDeleteString(*v12);
        *v12 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 56LL))(v14, v12);
        v4 = v13;
        if ( v13 < 0 )
        {
          v25 = 277LL;
          goto LABEL_47;
        }
        v15 = v31;
        WindowsDeleteString(v12[1]);
        v12[1] = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, v12 + 1);
        v4 = v13;
        if ( v13 < 0 )
        {
          v25 = 278LL;
          goto LABEL_47;
        }
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(v12[1], 0LL);
        string = (HSTRING)7;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
        LOWORD(hstringHeader.Reserved.Reserved1) = 0;
        if ( *(_WORD *)StringRawBuffer )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( *(_WORD *)&StringRawBuffer[2 * v17] );
        }
        else
        {
          v17 = 0LL;
        }
        std::wstring::assign(&hstringHeader.Reserved.Reserved1, StringRawBuffer, v17);
        v35[1] = &hstringHeader;
        std::vector<std::wstring>::push_back((__int64 *)&xmmword_18039B7B0, &hstringHeader.Reserved.Reserved1);
        if ( (unsigned __int64)string >= 8 )
          operator delete(hstringHeader.Reserved.Reserved1);
        v18 = CTSimpleArray<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>,4294967294,CTPolicyCoTaskMem<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardCompareHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardMergeHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>>::Add(
                (char *)this + 208,
                v35);
        v4 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)v18);
          v12 = (HSTRING *)v35[0];
          goto LABEL_48;
        }
        v19 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = v35[0];
        if ( v35[0] )
        {
          WindowsDeleteString(*(HSTRING *)(v35[0] + 16LL));
          *(_QWORD *)(v20 + 16) = 0LL;
          WindowsDeleteString(*(HSTRING *)(v20 + 8));
          *(_QWORD *)(v20 + 8) = 0LL;
          WindowsDeleteString(*(HSTRING *)v20);
          *(_QWORD *)v20 = 0LL;
          operator delete((void *)v20);
        }
        if ( ++v10 >= v34 )
          goto LABEL_36;
      }
      v25 = 276LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v13);
LABEL_48:
      v26 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
LABEL_51:
      if ( v12 )
      {
        WindowsDeleteString(v12[2]);
        v12[2] = 0LL;
        WindowsDeleteString(v12[1]);
        v12[1] = 0LL;
        WindowsDeleteString(*v12);
        *v12 = 0LL;
        operator delete(v12);
      }
      goto LABEL_53;
    }
LABEL_36:
    *((_BYTE *)this + 248) = 1;
    v21 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v23 + 16LL))(v23);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFE,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_57:
  v29 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v29 + 16LL))(v29, *v29);
  }
  return v4;
}
