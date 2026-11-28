/*
 * XREFs of ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800FF170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FCD90 (--$GetActivationFactory@V-$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WR.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CSpeechRecognizerSetting *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // r15d
  HSTRING *v11; // rax
  HSTRING *v12; // r14
  HSTRING *v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rsi
  void *v18; // r8
  __int64 v19; // rdx
  HSTRING **v20; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-60h] BYREF
  __int64 v25; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28[3]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v28[1] = -2LL;
  if ( *((_BYTE *)this + 248) )
    return 0LL;
  v27 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechRecognition.SpeechRecognizer",
    0x31u,
    0x30u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechRecognition::ISpeechRecognizerStatics>>(
         v30,
         &v27);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v28[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, v28);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 279LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v4);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
      goto LABEL_43;
    }
    v6 = v28[0];
    if ( v28[0] )
    {
      WindowsDeleteString(*((HSTRING *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 240);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 283LL;
        goto LABEL_9;
      }
    }
    v25 = 0LL;
    v7 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v25);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 287LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v8);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_42;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v26);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 290LL;
      goto LABEL_14;
    }
    v10 = 0;
    if ( v26 )
    {
      while ( 1 )
      {
        v11 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          *v11 = 0LL;
          v11[1] = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        v13 = v12;
        v28[2] = (__int64)v12;
        if ( !v12 )
          break;
        v24 = 0LL;
        v14 = v25;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, v10, &v24);
        v3 = v15;
        if ( v15 < 0 )
        {
          v23 = 298LL;
          goto LABEL_36;
        }
        v16 = v24;
        WindowsDeleteString(*v12);
        *v12 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL))(v16, v12);
        v3 = v15;
        if ( v15 < 0 )
        {
          v23 = 299LL;
          goto LABEL_36;
        }
        v17 = v24;
        WindowsDeleteString(v12[1]);
        v12[1] = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, v12 + 1);
        v3 = v15;
        if ( v15 < 0 )
        {
          v23 = 300LL;
LABEL_36:
          v22 = (unsigned int)v15;
          goto LABEL_37;
        }
        v19 = *((_QWORD *)this + 27);
        if ( v19 == *((_QWORD *)this + 29) )
        {
          v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                 (_QWORD *)this + 26,
                 v19 + 1,
                 v18);
          if ( v3 < 0 )
          {
            v22 = (unsigned int)v3;
            v23 = 302LL;
LABEL_37:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v23,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
              (const char *)v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            goto LABEL_39;
          }
        }
        v20 = (HSTRING **)(*((_QWORD *)this + 26) + 8 * (*((_QWORD *)this + 27))++);
        if ( v20 )
        {
          v13 = 0LL;
          *v20 = v12;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        if ( v13 )
        {
          WindowsDeleteString(v13[1]);
          v13[1] = 0LL;
          WindowsDeleteString(*v13);
          *v13 = 0LL;
          operator delete(v13);
        }
        if ( ++v10 >= v26 )
          goto LABEL_30;
      }
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        295LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)0x8007000ELL);
LABEL_39:
      if ( v12 )
      {
        WindowsDeleteString(v12[1]);
        v12[1] = 0LL;
        WindowsDeleteString(*v12);
        *v12 = 0LL;
        operator delete(v12);
      }
      goto LABEL_41;
    }
LABEL_30:
    *((_BYTE *)this + 248) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    276LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v2);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)v3;
}
