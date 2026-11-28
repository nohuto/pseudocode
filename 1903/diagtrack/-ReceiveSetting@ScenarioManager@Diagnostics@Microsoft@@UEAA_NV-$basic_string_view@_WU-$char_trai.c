/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801148A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18009AE78 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DC848 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180105608 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _lambda_5719331451e35b8632f6d42d83ca4f2e_::operator() @ 0x18010BCC8 (_lambda_5719331451e35b8632f6d42d83ca4f2e_--operator().c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5,
        char a6,
        __int128 *a7)
{
  char v10; // di
  bool v11; // si
  RTL_SRWLOCK *v12; // r14
  _QWORD *v13; // rbx
  __int64 v14; // xmm0_8
  RTL_SRWLOCK *v15; // rcx
  RTL_SRWLOCK *v16; // rbx
  _QWORD *v17; // r14
  __int128 *v18; // r15
  _QWORD *v19; // r14
  __int128 *v20; // r15
  char v21; // r15
  _QWORD *v22; // rax
  char v24; // al
  __int64 v25; // r8
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  __int128 v27; // [rsp+40h] [rbp-30h] BYREF
  __int128 *v28[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+50h] BYREF

  v29 = a3;
  v28[0] = a7;
  v28[1] = (__int128 *)a1;
  v28[2] = (__int128 *)a2;
  v28[3] = (__int128 *)&v29;
  v26 = *(_OWORD *)&off_18029BBC0;
  v27 = *a7;
  v10 = 1;
  v11 = Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v27, (__int64)&v26) == 0;
  v27 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName;
  v26 = *a4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
  {
    v12 = (RTL_SRWLOCK *)(a1 + 512);
    AcquireSRWLockExclusive(v12);
    a7 = (__int128 *)v12;
    v13 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v28);
    v27 = *a5;
    v14 = v27;
    Microsoft::Diagnostics::Utils::String::ToFloat<double>((const void **)&v27);
    *v13 = v14;
    *((_BYTE *)v13 + 12) = a6;
    if ( v12 )
    {
      v15 = v12;
LABEL_33:
      ReleaseSRWLockExclusive(v15);
      return !v11;
    }
    return !v11;
  }
  v27 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_latencySettingName;
  v26 = *a4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
  {
    v16 = (RTL_SRWLOCK *)(a1 + 512);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 512));
    a7 = (__int128 *)(a1 + 512);
    v17 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v28);
    *(_QWORD *)&v26 = L"Normal";
    *((_QWORD *)&v26 + 1) = 6LL;
    v27 = v26;
    v18 = a5;
    v26 = *a5;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
    {
      *(_QWORD *)&v26 = L"CostDeferred";
      *((_QWORD *)&v26 + 1) = 12LL;
      v27 = v26;
      v26 = *v18;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
      {
        *(_QWORD *)&v26 = L"Realtime";
        *((_QWORD *)&v26 + 1) = 8LL;
        v27 = v26;
        v26 = *v18;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
          goto LABEL_31;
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
    *((_WORD *)v17 + 4) = (_WORD)a7;
    goto LABEL_31;
  }
  v27 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName;
  v26 = *a4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
  {
    v16 = (RTL_SRWLOCK *)(a1 + 512);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 512));
    a7 = (__int128 *)(a1 + 512);
    v19 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v28);
    *(_QWORD *)&v26 = L"Normal";
    *((_QWORD *)&v26 + 1) = 6LL;
    v27 = v26;
    v20 = a5;
    v26 = *a5;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
    {
      *(_QWORD *)&v26 = L"Critical";
      *((_QWORD *)&v26 + 1) = 8LL;
      v27 = v26;
      v26 = *v20;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
        goto LABEL_31;
      LOWORD(a7) = 257;
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *((_WORD *)v19 + 5) = (_WORD)a7;
LABEL_31:
    if ( v16 )
    {
      v15 = v16;
      goto LABEL_33;
    }
    return !v11;
  }
  v27 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName;
  v26 = *a4;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
  {
    v27 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName;
    v26 = *a4;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v26, (__int64)&v27) )
    {
      v16 = (RTL_SRWLOCK *)(a1 + 512);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 512));
      a7 = (__int128 *)(a1 + 512);
      lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v28);
      v27 = *a5;
      v24 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v27);
      *(_BYTE *)(v25 + 24) = v24;
      goto LABEL_31;
    }
    return 0;
  }
  else
  {
    v21 = 0;
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 58) != -1 )
    {
      a7 = 0LL;
      v27 = *a5;
      if ( Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(
             (__int64)xmmword_180381230,
             &v27,
             (__int64 *)&a7) )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 512));
        v22 = lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()(v28);
        v22[2] = a7;
        *((_BYTE *)v22 + 12) = a6;
        v21 = 1;
        if ( a1 != -512 )
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 512));
      }
    }
    if ( v11 || !v21 )
      return 0;
    return v10;
  }
}
