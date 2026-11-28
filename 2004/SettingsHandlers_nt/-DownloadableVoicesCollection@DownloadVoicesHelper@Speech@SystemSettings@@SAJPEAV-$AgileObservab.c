/*
 * XREFs of ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE748
 * Callers:
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CB170 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003BD10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800D29A8 (-GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA-BV-$vector@V-$basic_str.c)
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE960 (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800DEAA4 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z @ 0x1800DF36C (--$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::DownloadableVoicesCollection(__int64 a1, _QWORD *a2)
{
  void **v4; // rsi
  int AlternateNames; // eax
  int v6; // ebx
  wchar_t *i; // rbx
  size_t v8; // r8
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  int v11; // eax
  void **v12; // rdi
  int Size; // eax
  const char *v14; // r9
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-98h] BYREF
  wchar_t *String2[2]; // [rsp+28h] [rbp-90h] BYREF
  __int64 v18; // [rsp+38h] [rbp-80h]
  __int64 v19; // [rsp+40h] [rbp-78h] BYREF
  void **v20; // [rsp+48h] [rbp-70h] BYREF
  void **v21; // [rsp+50h] [rbp-68h]
  __int64 v22; // [rsp+60h] [rbp-58h]
  void *v23[3]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(a1, (__int64 *)&v20, 1);
    v12 = v20;
    v4 = v21;
    while ( v12 != v4 )
    {
      v24 = 7LL;
      v23[2] = 0LL;
      LOWORD(v23[0]) = 0;
      std::wstring::assign(v23, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)String2 = 0LL;
      v18 = 0LL;
      AlternateNames = SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames(v23, String2);
      v6 = AlternateNames;
      if ( AlternateNames >= 0 )
      {
        for ( i = String2[0]; ; i += 16 )
        {
          if ( i == String2[1] )
          {
            v6 = -2147467259;
            goto LABEL_18;
          }
          v8 = a2[2];
          if ( v8 >= *((_QWORD *)i + 2) )
            v8 = *((_QWORD *)i + 2);
          v9 = *((_QWORD *)i + 3) < 8uLL ? i : *(const wchar_t **)i;
          v10 = a2[3] < 8uLL ? (const wchar_t *)a2 : (const wchar_t *)*a2;
          if ( !_wcsnicmp(v10, v9, v8) )
            break;
        }
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
          (const char *)(unsigned int)AlternateNames);
      }
LABEL_18:
      std::vector<std::wstring>::_Tidy((__int64 *)String2);
      if ( v6 >= 0 )
      {
        v11 = SystemSettings::Speech::DownloadVoicesHelper::AddToCollection(a1, v23);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
            (const char *)(unsigned int)v11);
      }
      if ( v24 >= 8 )
        operator delete(v23[0]);
      v12 += 4;
    }
    v16 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             a1,
             &v16);
    if ( Size < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
        (const char *)(unsigned int)Size);
    v19 = ((char *)v21 - (char *)v20) >> 5;
    VoiceDownloadTelemetry::FilterResult<unsigned __int64,unsigned int &>(&v19, &v16);
    std::vector<std::wstring>::_Tidy((__int64 *)&v20);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
                           v14);
  }
  return result;
}
