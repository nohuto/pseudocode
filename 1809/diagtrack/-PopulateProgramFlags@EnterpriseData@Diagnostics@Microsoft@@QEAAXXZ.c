/*
 * XREFs of ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DDF8
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C02E8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D17E0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x180025DCC (EdpGetUtcPartnerProgramFlags.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A0940 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800A0940.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int32 v2; // eax
  int v3; // eax
  _DWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  __int16 v8; // [rsp+48h] [rbp-C0h]
  int UtcPartnerProgramFlags; // [rsp+4Ch] [rbp-BCh] BYREF
  int v10; // [rsp+50h] [rbp-B8h]
  int v11; // [rsp+54h] [rbp-B4h] BYREF
  int v12; // [rsp+58h] [rbp-B0h] BYREF
  int v13; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v15[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+78h] [rbp-90h]
  __int128 v17; // [rsp+88h] [rbp-80h]
  __int128 v18; // [rsp+98h] [rbp-70h]
  __int64 v19; // [rsp+A8h] [rbp-60h]
  __int128 v20; // [rsp+B8h] [rbp-50h] BYREF
  int v21[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v22[4]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v23; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v24[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v25; // [rsp+118h] [rbp+10h] BYREF
  __int128 v26; // [rsp+128h] [rbp+20h] BYREF
  __int128 v27; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v28[6]; // [rsp+148h] [rbp+40h] BYREF
  __int16 v29; // [rsp+179h] [rbp+71h]
  char v30; // [rsp+2C5h] [rbp+1BDh]
  void **v31; // [rsp+2C8h] [rbp+1C0h]
  char v32; // [rsp+440h] [rbp+338h]
  _BYTE v33[64]; // [rsp+458h] [rbp+350h] BYREF
  _BYTE v34[224]; // [rsp+498h] [rbp+390h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+590h] [rbp+488h]

  v19 = -2LL;
  v11 = 0;
  v20 = *(_OWORD *)&off_180267DB0;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20, &v11) )
  {
    *((_BYTE *)this + 712) = v11 == 1;
    _InterlockedExchange64((volatile __int64 *)this + 90, 0LL);
    v2 = -2147024770;
  }
  else
  {
    v14 = 0LL;
    UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v14);
    _InterlockedExchange64((volatile __int64 *)this + 90, v14);
    if ( UtcPartnerProgramFlags >= 0 )
    {
      *(_OWORD *)v21 = *(_OWORD *)&off_180267DA0;
      *(_OWORD *)v22 = *(_OWORD *)&off_180267710;
      v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v22, (int)v21, *((_QWORD *)this + 90), 0);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          170LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v3);
    }
    if ( *((_BYTE *)this + 712) && *((int *)this + 179) >= 0 && UtcPartnerProgramFlags < 0 )
    {
      v12 = 0;
      v23 = *(_OWORD *)&off_180267CE0;
      v24[0] = *(_OWORD *)&off_180267710;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
        (unsigned int)v34,
        (unsigned int)&v12,
        (unsigned int)v24,
        (unsigned int)&v23,
        0);
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v34) != 1 )
      {
        *(_QWORD *)&v16 = L"DPSWPopulateProgramFlags_0";
        *((_QWORD *)&v16 + 1) = 26LL;
        v24[1] = v16;
        LOBYTE(v10) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v28,
          1,
          0,
          0,
          0);
        v28[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
        v31 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
        v30 |= 0x10u;
        v32 = 1;
        LOBYTE(v8) = 1;
        HIBYTE(v8) = ((unsigned __int16)(dword_18034508A - 3) <= 1u) + 1;
        v29 = v8;
        *(_QWORD *)&v17 = L"HRESULT";
        *((_QWORD *)&v17 + 1) = 7LL;
        v25 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v28, v33, &v25, &UtcPartnerProgramFlags);
        v13 = *((_DWORD *)this + 179);
        *(_QWORD *)&v18 = L"ProgramFlags";
        *((_QWORD *)&v18 + 1) = 12LL;
        v26 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v28, v33, &v26, &v13);
        v27 = 0LL;
        v4 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                         (unsigned __int64)v15,
                         (unsigned __int8 **)&v27);
        v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
               *v4,
               v5,
               v6);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            191LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
            (const char *)(unsigned int)v7);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      }
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v34);
    }
    v2 = UtcPartnerProgramFlags;
  }
  _InterlockedExchange((volatile __int32 *)this + 179, v2);
}
