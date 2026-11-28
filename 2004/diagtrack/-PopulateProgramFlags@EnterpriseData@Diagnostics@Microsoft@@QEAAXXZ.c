/*
 * XREFs of ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3EF8
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800F9BE8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2F3C (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DD2F8.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180146210 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180146210.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@details@wil@@QEAA_NXZ @ 0x18019FEB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182@@@.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x18023EBA0 (EdpGetUtcPartnerProgramFlags.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int32 v2; // eax
  __int64 v3; // r9
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int *v8; // rax
  int v9; // eax
  int *v10; // rax
  int v11; // eax
  __int16 v12; // [rsp+48h] [rbp-C0h]
  __int16 v13; // [rsp+48h] [rbp-C0h]
  int UtcPartnerProgramFlags; // [rsp+4Ch] [rbp-BCh] BYREF
  int v15; // [rsp+50h] [rbp-B8h] BYREF
  int v16; // [rsp+54h] [rbp-B4h] BYREF
  int v17; // [rsp+58h] [rbp-B0h] BYREF
  int v18; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  int v20; // [rsp+68h] [rbp-A0h] BYREF
  int v21; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int128 v22; // [rsp+78h] [rbp-90h]
  __m128i v23; // [rsp+88h] [rbp-80h]
  __m128i v24; // [rsp+98h] [rbp-70h]
  __int128 v25; // [rsp+A8h] [rbp-60h]
  __m128i v26; // [rsp+B8h] [rbp-50h]
  __m128i v27; // [rsp+C8h] [rbp-40h]
  __int128 v28; // [rsp+D8h] [rbp-30h] BYREF
  int v29[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v30[4]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v31; // [rsp+108h] [rbp+0h] BYREF
  __m128i v32; // [rsp+118h] [rbp+10h] BYREF
  __int128 v33; // [rsp+128h] [rbp+20h] BYREF
  __m128i v34; // [rsp+138h] [rbp+30h] BYREF
  __m128i v35; // [rsp+148h] [rbp+40h] BYREF
  __int128 v36; // [rsp+158h] [rbp+50h] BYREF
  __int128 v37; // [rsp+168h] [rbp+60h] BYREF
  __m128i v38; // [rsp+178h] [rbp+70h] BYREF
  __m128i v39; // [rsp+188h] [rbp+80h] BYREF
  __int128 v40; // [rsp+198h] [rbp+90h] BYREF
  wil::details *v41[28]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v42[273]; // [rsp+288h] [rbp+180h] BYREF
  __int16 v43; // [rsp+399h] [rbp+291h]
  __int128 v44; // [rsp+640h] [rbp+538h]
  _OWORD v45[3]; // [rsp+660h] [rbp+558h] BYREF
  _BYTE v46[273]; // [rsp+698h] [rbp+590h] BYREF
  __int16 v47; // [rsp+7A9h] [rbp+6A1h]
  __int128 v48; // [rsp+A50h] [rbp+948h]
  _OWORD v49[3]; // [rsp+A70h] [rbp+968h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AC0h] [rbp+9B8h]

  v15 = 0;
  v28 = *(_OWORD *)&off_1802D9A68;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v28, &v15) )
  {
    *((_BYTE *)this + 712) = v15 == 1;
    _InterlockedExchange64((volatile __int64 *)this + 90, 0LL);
    v2 = -2147024770;
  }
  else
  {
    v19 = 0LL;
    UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v19);
    _InterlockedExchange64((volatile __int64 *)this + 90, v19);
    if ( UtcPartnerProgramFlags >= 0 )
    {
      v3 = *((_QWORD *)this + 90);
      *(_OWORD *)v29 = *(_OWORD *)&off_1802D9A48;
      *(_OWORD *)v30 = *(_OWORD *)&off_1802D9AE8;
      v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v30, (__m128i *)v29, v3, 0);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v4);
    }
    if ( *((_BYTE *)this + 712) && *((int *)this + 179) >= 0 && UtcPartnerProgramFlags < 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33591182>::GetImpl'::`2'::impl) )
      {
        v31 = off_1802D9A58;
        v32 = *(__m128i *)&off_1802D9AE8;
        v16 = 0;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v41, &v16, &v32, &v31, 0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v41) != 1 )
        {
          *(_QWORD *)&v22 = L"DPSWPopulateProgramFlags_0";
          *((_QWORD *)&v22 + 1) = 26LL;
          v33 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v42,
            (__int64)&v33,
            0x1000000LL,
            0x800000000000LL,
            1,
            0,
            0);
          v44 = s_microsoftPartnerGroupId;
          LOBYTE(v12) = 1;
          HIBYTE(v12) = ((unsigned __int16)(dword_180382AD6 - 3) <= 1u) + 1;
          v43 = v12;
          v23.m128i_i64[0] = (__int64)L"HRESULT";
          v23.m128i_i64[1] = 7LL;
          v34 = v23;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
            (__int64)v42,
            v45,
            &v34,
            (char *)&UtcPartnerProgramFlags);
          v17 = *((_DWORD *)this + 179);
          v24.m128i_i64[0] = (__int64)L"ProgramFlags";
          v24.m128i_i64[1] = 12LL;
          v35 = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v42, v45, &v35, (char *)&v17);
          v36 = 0LL;
          v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v20,
                 (__int64)&v36);
          v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                 (Microsoft::Diagnostics::IAsimovEvent *)v42,
                 *v8);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
              (const char *)(unsigned int)v9);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v42);
        }
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v41, v5, v6, v7);
      }
      else
      {
        *(_QWORD *)&v25 = L"DPSWPopulateProgramFlags_0";
        *((_QWORD *)&v25 + 1) = 26LL;
        v37 = v25;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v46,
          (__int64)&v37,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        v48 = s_microsoftPartnerGroupId;
        LOBYTE(v13) = 1;
        HIBYTE(v13) = ((unsigned __int16)(dword_180382AD6 - 3) <= 1u) + 1;
        v47 = v13;
        v26.m128i_i64[0] = (__int64)L"HRESULT";
        v26.m128i_i64[1] = 7LL;
        v38 = v26;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
          (__int64)v46,
          v49,
          &v38,
          (char *)&UtcPartnerProgramFlags);
        v18 = *((_DWORD *)this + 179);
        v27.m128i_i64[0] = (__int64)L"ProgramFlags";
        v27.m128i_i64[1] = 12LL;
        v39 = v27;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v46, v49, &v39, (char *)&v18);
        v40 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v21,
                (__int64)&v40);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v46,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v46);
      }
    }
    v2 = UtcPartnerProgramFlags;
  }
  _InterlockedExchange((volatile __int32 *)this + 179, v2);
}
