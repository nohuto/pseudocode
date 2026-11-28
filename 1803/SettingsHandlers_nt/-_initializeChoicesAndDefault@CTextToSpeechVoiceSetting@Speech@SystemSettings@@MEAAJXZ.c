/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800FF590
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
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BE1E8 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // r15d
  HSTRING *v13; // rax
  HSTRING *v14; // r14
  HSTRING *v15; // rbx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rdi
  void *v20; // r8
  __int64 v21; // rdx
  HSTRING **v22; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // [rsp+20h] [rbp-60h] BYREF
  __int64 v27; // [rsp+28h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30[3]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v32; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v30[1] = -2LL;
  if ( *((_BYTE *)this + 248) )
    return 0LL;
  v29 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
    0x30u,
    0x2Fu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         v32,
         &v29);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v30[0] = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 56LL))(v29, v30);
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
    {
      v4 = v3;
      v5 = 412LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v4);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
      goto LABEL_46;
    }
    v6 = v30[0];
    if ( v30[0] )
    {
      WindowsDeleteString(*((HSTRING *)this + 30));
      *((_QWORD *)this + 30) = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 56LL))(v6, (char *)this + 240);
      v3 = v7;
      if ( v7 < 0 )
      {
        v4 = (unsigned int)v7;
        v5 = 416LL;
        goto LABEL_10;
      }
    }
    v28 = 0LL;
    v8 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v28);
    if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != -2147024894 )
    {
      v9 = v3;
      v10 = 421LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v9);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_45;
    }
    v26 = 0;
    if ( v28 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 56LL))(v28, &v26);
      v3 = v11;
      if ( v11 < 0 )
      {
        v9 = (unsigned int)v11;
        v10 = 427LL;
        goto LABEL_17;
      }
      v12 = 0;
      if ( v26 )
      {
        while ( 1 )
        {
          v13 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
          v14 = v13;
          if ( v13 )
          {
            *v13 = 0LL;
            v13[1] = 0LL;
          }
          else
          {
            v14 = 0LL;
          }
          v15 = v14;
          v30[2] = (__int64)v14;
          if ( !v14 )
            break;
          v27 = 0LL;
          v16 = v28;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v12, &v27);
          v3 = v17;
          if ( v17 < 0 )
          {
            v25 = 436LL;
            goto LABEL_39;
          }
          v18 = v27;
          WindowsDeleteString(v14[1]);
          v14[1] = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, v14 + 1);
          v3 = v17;
          if ( v17 < 0 )
          {
            v25 = 437LL;
            goto LABEL_39;
          }
          v19 = v27;
          WindowsDeleteString(*v14);
          *v14 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, v14);
          v3 = v17;
          if ( v17 < 0 )
          {
            v25 = 438LL;
LABEL_39:
            v24 = (unsigned int)v17;
            goto LABEL_40;
          }
          v21 = *((_QWORD *)this + 27);
          if ( v21 == *((_QWORD *)this + 29) )
          {
            v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 26,
                   v21 + 1,
                   v20);
            if ( (v3 & 0x80000000) != 0 )
            {
              v24 = v3;
              v25 = 440LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v25,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
                (const char *)v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              goto LABEL_42;
            }
          }
          v22 = (HSTRING **)(*((_QWORD *)this + 26) + 8 * (*((_QWORD *)this + 27))++);
          if ( v22 )
          {
            v15 = 0LL;
            *v22 = v14;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( v15 )
          {
            WindowsDeleteString(v15[1]);
            v15[1] = 0LL;
            WindowsDeleteString(*v15);
            *v15 = 0LL;
            operator delete(v15);
          }
          if ( ++v12 >= v26 )
            goto LABEL_33;
        }
        v3 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          433LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)0x8007000ELL);
LABEL_42:
        if ( v14 )
        {
          WindowsDeleteString(v14[1]);
          v14[1] = 0LL;
          WindowsDeleteString(*v14);
          *v14 = 0LL;
          operator delete(v14);
        }
        goto LABEL_44;
      }
    }
LABEL_33:
    *((_BYTE *)this + 248) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    408LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v2);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v3;
}
