/*
 * XREFs of ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D818
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800B5828 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C631C (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33576923@@@wil@@SA_NXZ @ 0x18001AC30 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33576923@@@wil@.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x180027174 (EdpGetUtcPartnerProgramFlags.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18004F50C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180098634 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180098634.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD280 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int32 v2; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int16 v7; // [rsp+48h] [rbp-C0h]
  __int16 v8; // [rsp+48h] [rbp-C0h]
  int UtcPartnerProgramFlags; // [rsp+4Ch] [rbp-BCh] BYREF
  char v10; // [rsp+50h] [rbp-B8h]
  char v11; // [rsp+51h] [rbp-B7h]
  int v12; // [rsp+54h] [rbp-B4h] BYREF
  int v13; // [rsp+58h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-98h] BYREF
  __int128 v18; // [rsp+78h] [rbp-90h]
  __int128 v19; // [rsp+88h] [rbp-80h]
  __int128 v20; // [rsp+98h] [rbp-70h]
  __int128 v21; // [rsp+A8h] [rbp-60h]
  __int128 v22; // [rsp+B8h] [rbp-50h]
  __int128 v23; // [rsp+C8h] [rbp-40h]
  __int64 v24; // [rsp+D8h] [rbp-30h]
  __int128 v25; // [rsp+E8h] [rbp-20h] BYREF
  int v26[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v27[4]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v28; // [rsp+118h] [rbp+10h] BYREF
  _OWORD v29[2]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v30; // [rsp+148h] [rbp+40h] BYREF
  __int128 v31; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v32[2]; // [rsp+168h] [rbp+60h] BYREF
  __int128 v33; // [rsp+188h] [rbp+80h] BYREF
  __int128 v34; // [rsp+198h] [rbp+90h] BYREF
  __int128 v35; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v36[224]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v37[2]; // [rsp+298h] [rbp+190h] BYREF
  __int16 v38; // [rsp+3A9h] [rbp+2A1h]
  char v39; // [rsp+4D5h] [rbp+3CDh]
  void **v40; // [rsp+4D8h] [rbp+3D0h]
  __int128 v41; // [rsp+650h] [rbp+548h]
  _BYTE v42[56]; // [rsp+670h] [rbp+568h] BYREF
  int v43[2]; // [rsp+6A8h] [rbp+5A0h] BYREF
  __int16 v44; // [rsp+7B9h] [rbp+6B1h]
  char v45; // [rsp+8E5h] [rbp+7DDh]
  void **v46; // [rsp+8E8h] [rbp+7E0h]
  __int128 v47; // [rsp+A60h] [rbp+958h]
  _BYTE v48[56]; // [rsp+A80h] [rbp+978h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AD0h] [rbp+9C8h]

  v24 = -2LL;
  v12 = 0;
  v25 = *(_OWORD *)&off_180296FB8;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25, &v12) )
  {
    *((_BYTE *)this + 712) = v12 == 1;
    _InterlockedExchange64((volatile __int64 *)this + 90, 0LL);
    v2 = -2147024770;
  }
  else
  {
    v16 = 0LL;
    UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v16);
    _InterlockedExchange64((volatile __int64 *)this + 90, v16);
    if ( UtcPartnerProgramFlags >= 0 )
    {
      *(_OWORD *)v26 = *(_OWORD *)&off_180296FA8;
      *(_OWORD *)v27 = *(_OWORD *)&off_180297008;
      v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v27, (int)v26, *((_QWORD *)this + 90), 0);
      v3 = retaddr;
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          171LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v4);
    }
    if ( *((_BYTE *)this + 712) && *((int *)this + 179) >= 0 && UtcPartnerProgramFlags < 0 )
    {
      if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_DPSW_ZE_Bug_33576923>::__private_IsEnabled((__int64)v3) )
      {
        v13 = 0;
        v28 = *(_OWORD *)&off_180296F98;
        v29[0] = *(_OWORD *)&off_180297008;
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (unsigned int)v36,
          (unsigned int)&v13,
          (unsigned int)v29,
          (unsigned int)&v28,
          0);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v36) != 1 )
        {
          *(_QWORD *)&v19 = L"DPSWPopulateProgramFlags_0";
          *((_QWORD *)&v19 + 1) = 26LL;
          v29[1] = v19;
          v10 = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v37,
            1,
            0,
            0,
            0);
          *(_QWORD *)v37 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
          v40 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
          v39 |= 0x10u;
          v41 = s_microsoftPartnerGroupId;
          LOBYTE(v7) = 1;
          HIBYTE(v7) = ((unsigned __int16)(qword_1803864AE - 3) <= 1u) + 1;
          v38 = v7;
          *(_QWORD *)&v20 = L"HRESULT";
          *((_QWORD *)&v20 + 1) = 7LL;
          v30 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v37, v42, &v30, &UtcPartnerProgramFlags);
          v14 = *((_DWORD *)this + 179);
          *(_QWORD *)&v21 = L"ProgramFlags";
          *((_QWORD *)&v21 + 1) = 12LL;
          v31 = v21;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v37, v42, &v31, &v14);
          v32[0] = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v17, v32);
          v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v37);
          if ( v5 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              194LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
              (const char *)(unsigned int)v5);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
        }
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v36);
      }
      else
      {
        *(_QWORD *)&v22 = L"DPSWPopulateProgramFlags_0";
        *((_QWORD *)&v22 + 1) = 26LL;
        v32[1] = v22;
        v11 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v43,
          1,
          0,
          0,
          0);
        *(_QWORD *)v43 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
        v46 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
        v45 |= 0x10u;
        v47 = s_microsoftPartnerGroupId;
        LOBYTE(v8) = 1;
        HIBYTE(v8) = ((unsigned __int16)(qword_1803864AE - 3) <= 1u) + 1;
        v44 = v8;
        *(_QWORD *)&v23 = L"HRESULT";
        *((_QWORD *)&v23 + 1) = 7LL;
        v33 = v23;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v43, v48, &v33, &UtcPartnerProgramFlags);
        LODWORD(v15) = *((_DWORD *)this + 179);
        *(_QWORD *)&v18 = L"ProgramFlags";
        *((_QWORD *)&v18 + 1) = 12LL;
        v34 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v43, v48, &v34, &v15);
        v35 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          (char *)&v17 + 4,
          &v35);
        v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v43);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            208LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
            (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v43);
      }
    }
    v2 = UtcPartnerProgramFlags;
  }
  _InterlockedExchange((volatile __int32 *)this + 179, v2);
}
