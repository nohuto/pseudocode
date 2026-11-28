/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180115080
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A2624 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800ADAD0 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ??0ExclusiveLock@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@12@@Z @ 0x18010B678 (--0ExclusiveLock@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@12@@Z.c)
 *     ??1ExclusiveLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C7E8 (--1ExclusiveLock@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_6d3d8c764d425ff03ecd07f080909084_::operator() @ 0x18010D1C8 (_lambda_6d3d8c764d425ff03ecd07f080909084_--operator().c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        char a6,
        __int128 *a7)
{
  char v10; // bl
  _QWORD *v11; // rbx
  __int64 v12; // xmm0_8
  _QWORD *v13; // rdi
  __m128i *v14; // rsi
  Microsoft::Diagnostics::ExclusiveLock *v15; // rcx
  _QWORD *v16; // rdi
  __m128i *v17; // rsi
  _QWORD *v18; // rax
  char v20; // al
  __int64 v21; // r8
  __m128i v22; // [rsp+30h] [rbp-40h] BYREF
  __m128i v23; // [rsp+40h] [rbp-30h] BYREF
  __int128 *v24[4]; // [rsp+50h] [rbp-20h] BYREF
  char v25; // [rsp+90h] [rbp+20h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+30h] BYREF

  v26 = a3;
  v24[0] = a7;
  v24[1] = (__int128 *)a1;
  v24[2] = (__int128 *)a2;
  v24[3] = (__int128 *)&v26;
  v22 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName;
  v23 = *a4;
  v10 = 0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v23, &v22) )
  {
    Microsoft::Diagnostics::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::ExclusiveLock *)&a7,
      (struct Microsoft::Diagnostics::RwMutex *)(a1 + 504));
    v11 = lambda_6d3d8c764d425ff03ecd07f080909084_::operator()(v24);
    v23 = *a5;
    v12 = v23.m128i_i64[0];
    Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v23);
    *v11 = v12;
    *((_BYTE *)v11 + 12) = a6;
LABEL_26:
    v15 = (Microsoft::Diagnostics::ExclusiveLock *)&a7;
    goto LABEL_27;
  }
  v23 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_latencySettingName;
  v22 = *a4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
  {
    Microsoft::Diagnostics::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::ExclusiveLock *)&v25,
      (struct Microsoft::Diagnostics::RwMutex *)(a1 + 504));
    v13 = lambda_6d3d8c764d425ff03ecd07f080909084_::operator()(v24);
    v22.m128i_i64[0] = (__int64)L"Normal";
    v22.m128i_i64[1] = 6LL;
    v23 = v22;
    v14 = a5;
    v22 = *a5;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
    {
      v22.m128i_i64[0] = (__int64)L"CostDeferred";
      v22.m128i_i64[1] = 12LL;
      v23 = v22;
      v22 = *v14;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
      {
        v22.m128i_i64[0] = (__int64)L"Realtime";
        v22.m128i_i64[1] = 8LL;
        v23 = v22;
        v22 = *v14;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
        {
LABEL_11:
          v15 = (Microsoft::Diagnostics::ExclusiveLock *)&v25;
LABEL_27:
          Microsoft::Diagnostics::ExclusiveLock::~ExclusiveLock(v15);
          return 1;
        }
        LOWORD(a7) = 513;
      }
      else
      {
        LOWORD(a7) = 257;
      }
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *((_WORD *)v13 + 4) = (_WORD)a7;
    goto LABEL_11;
  }
  v23 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName;
  v22 = *a4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
  {
    Microsoft::Diagnostics::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::ExclusiveLock *)&v25,
      (struct Microsoft::Diagnostics::RwMutex *)(a1 + 504));
    v16 = lambda_6d3d8c764d425ff03ecd07f080909084_::operator()(v24);
    v22.m128i_i64[0] = (__int64)L"Normal";
    v22.m128i_i64[1] = 6LL;
    v23 = v22;
    v17 = a5;
    v22 = *a5;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
    {
      v22.m128i_i64[0] = (__int64)L"Critical";
      v22.m128i_i64[1] = 8LL;
      v23 = v22;
      v22 = *v17;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
        goto LABEL_11;
      LOWORD(a7) = 257;
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *((_WORD *)v16 + 5) = (_WORD)a7;
    goto LABEL_11;
  }
  v23 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName;
  v22 = *a4;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
  {
    v23 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName;
    v22 = *a4;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
    {
      Microsoft::Diagnostics::ExclusiveLock::ExclusiveLock(
        (Microsoft::Diagnostics::ExclusiveLock *)&a7,
        (struct Microsoft::Diagnostics::RwMutex *)(a1 + 504));
      lambda_6d3d8c764d425ff03ecd07f080909084_::operator()(v24);
      v23 = *a5;
      v20 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v23);
      *(_BYTE *)(v21 + 24) = v20;
      goto LABEL_26;
    }
    return 0;
  }
  else
  {
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 58) != -1 )
    {
      a7 = 0LL;
      v23 = *a5;
      if ( Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
             (__int64)xmmword_180344F40,
             &v23,
             (__int64 *)&a7) )
      {
        Microsoft::Diagnostics::ExclusiveLock::ExclusiveLock(
          (Microsoft::Diagnostics::ExclusiveLock *)&v25,
          (struct Microsoft::Diagnostics::RwMutex *)(a1 + 504));
        v18 = lambda_6d3d8c764d425ff03ecd07f080909084_::operator()(v24);
        v18[2] = a7;
        *((_BYTE *)v18 + 12) = a6;
        v10 = 1;
        Microsoft::Diagnostics::ExclusiveLock::~ExclusiveLock((Microsoft::Diagnostics::ExclusiveLock *)&v25);
      }
    }
    return v10;
  }
}
