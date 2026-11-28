/*
 * XREFs of ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B37AC
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180117924 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B11D0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18013FD44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18013FD44.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A051C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x18023FE90 (EdpGetUtcPartnerProgramFlags.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int32 v2; // eax
  __int64 v3; // r9
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int *v8; // rax
  int v9; // eax
  __int16 v10; // [rsp+48h] [rbp-C0h]
  int UtcPartnerProgramFlags; // [rsp+4Ch] [rbp-BCh] BYREF
  int v12; // [rsp+50h] [rbp-B8h] BYREF
  int v13; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  int v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-90h]
  __m128i v18; // [rsp+88h] [rbp-80h]
  __m128i v19; // [rsp+98h] [rbp-70h]
  __int128 v20; // [rsp+A8h] [rbp-60h] BYREF
  int v21[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v22[4]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v23; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v24; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v25; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v26; // [rsp+108h] [rbp+0h] BYREF
  __m128i v27; // [rsp+118h] [rbp+10h] BYREF
  __int128 v28; // [rsp+128h] [rbp+20h] BYREF
  char *v29[28]; // [rsp+138h] [rbp+30h] BYREF
  char *v30[34]; // [rsp+218h] [rbp+110h] BYREF
  __int16 v31; // [rsp+329h] [rbp+221h]
  __int128 v32; // [rsp+5D0h] [rbp+4C8h]
  _OWORD v33[3]; // [rsp+5F0h] [rbp+4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+640h] [rbp+538h]

  v12 = 0;
  v20 = *(_OWORD *)&off_1802DBC08;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20, &v12) )
  {
    *((_BYTE *)this + 856) = v12 == 1;
    _InterlockedExchange64((volatile __int64 *)this + 111, 0LL);
    v2 = -2147024770;
  }
  else
  {
    v15 = 0LL;
    UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v15);
    _InterlockedExchange64((volatile __int64 *)this + 111, v15);
    if ( UtcPartnerProgramFlags >= 0 )
    {
      v3 = *((_QWORD *)this + 111);
      *(_OWORD *)v21 = *(_OWORD *)&off_1802DBC18;
      *(_OWORD *)v22 = *(_OWORD *)&off_1802DBD78;
      v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v22, (__m128i *)v21, v3, 0);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v4);
    }
    if ( *((_BYTE *)this + 856) && *((int *)this + 215) >= 0 && UtcPartnerProgramFlags < 0 )
    {
      v23 = off_1802DBBF8;
      v24 = *(__m128i *)&off_1802DBD78;
      v13 = 0;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v29, &v13, &v24, &v23, 0);
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v29) != 1 )
      {
        *(_QWORD *)&v17 = L"DPSWPopulateProgramFlags_0";
        *((_QWORD *)&v17 + 1) = 26LL;
        v25 = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v30,
          (__int64)&v25,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          0);
        v32 = s_microsoftPartnerGroupId;
        LOBYTE(v10) = 1;
        HIBYTE(v10) = ((unsigned __int16)(dword_180385B26 - 3) <= 1u) + 1;
        v31 = v10;
        v18.m128i_i64[0] = (__int64)L"HRESULT";
        v18.m128i_i64[1] = 7LL;
        v26 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
          (__int64)v30,
          v33,
          &v26,
          (char *)&UtcPartnerProgramFlags);
        LODWORD(v14) = *((_DWORD *)this + 215);
        v19.m128i_i64[0] = (__int64)L"ProgramFlags";
        v19.m128i_i64[1] = 12LL;
        v27 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v30, v33, &v27, (char *)&v14);
        v28 = 0LL;
        v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v16,
               (__int64)&v28);
        v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
               *v8);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x213,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v30);
      }
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v29, v5, v6, v7);
    }
    v2 = UtcPartnerProgramFlags;
  }
  _InterlockedExchange((volatile __int32 *)this + 215, v2);
}
