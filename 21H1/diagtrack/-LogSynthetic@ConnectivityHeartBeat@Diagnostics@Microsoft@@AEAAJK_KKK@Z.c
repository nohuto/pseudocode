/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18014BE90
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800E47C4 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D1CD8 (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800DF2D0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned __int8 *v6; // r9
  unsigned __int8 *v7; // r10
  unsigned __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  char v13; // [rsp+40h] [rbp-4C8h] BYREF
  char v14; // [rsp+41h] [rbp-4C7h] BYREF
  char v15[8]; // [rsp+48h] [rbp-4C0h] BYREF
  int v16[4]; // [rsp+50h] [rbp-4B8h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-4A8h] BYREF
  __int64 v18[2]; // [rsp+70h] [rbp-498h] BYREF
  int v19[2]; // [rsp+80h] [rbp-488h] BYREF
  unsigned __int64 Src; // [rsp+88h] [rbp-480h] BYREF
  __int128 v21; // [rsp+90h] [rbp-478h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-468h] BYREF
  _QWORD v23[5]; // [rsp+A8h] [rbp-460h] BYREF
  int v24[2]; // [rsp+D0h] [rbp-438h] BYREF
  int v25[141]; // [rsp+D8h] [rbp-430h] BYREF
  char v26; // [rsp+30Dh] [rbp-1FBh]
  void **v27; // [rsp+310h] [rbp-1F8h]
  void **v28; // [rsp+418h] [rbp-F0h]
  _BYTE v29[64]; // [rsp+428h] [rbp-E0h] BYREF
  _BYTE v30[64]; // [rsp+468h] [rbp-A0h] BYREF
  int v31[4]; // [rsp+4A8h] [rbp-60h] BYREF
  int v32; // [rsp+4C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]
  va_list va; // [rsp+530h] [rbp+28h] BYREF

  va_start(va, a4);
  try
  {
    LODWORD(Src) = a2;
    *(_QWORD *)v19 = a3;
    *(_DWORD *)v15 = a4;
    v18[0] = (__int64)L"ConnectivityHeartBeat_0";
    v18[1] = 23LL;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v24,
      (__m128i *)v16,
      2048LL,
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1,
      0);
    *(_QWORD *)v24 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
    v27 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
    v26 |= 0x10u;
    *(_QWORD *)v16 = L"NetworkState";
    *(_QWORD *)&v16[2] = 12LL;
    v18[0] = (__int64)L"NetworkState";
    v18[1] = 12LL;
    *(_OWORD *)v17 = *(_OWORD *)v31;
    JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v17, (char **)v18, 0xF6u, 4u, (char *)&Src);
    Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( Src && v32 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v21,
        (__int64)v31,
        (__m128i *)v17,
        (char *)&Src);
    }
    *(_QWORD *)v16 = L"LastConnectivityLossTime";
    *(_QWORD *)&v16[2] = 24LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v24,
      (__int128 *)v31,
      (__m128i *)v17,
      (char *)v19);
    v18[0] = (__int64)L"NoNetworkTime";
    v18[1] = 13LL;
    *(_QWORD *)v16 = L"NoNetworkTime";
    *(_QWORD *)&v16[2] = 13LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    *(_OWORD *)v16 = *(_OWORD *)v31;
    JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v16, (char **)v17, 0xF6u, 4u, v15);
    *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v19 && v32 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v21,
        (__int64)v31,
        (__m128i *)v17,
        (char *)v19);
    }
    v18[0] = (__int64)L"RestrictedNetworkTime";
    v18[1] = 21LL;
    *(_QWORD *)v16 = L"RestrictedNetworkTime";
    *(_QWORD *)&v16[2] = 21LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    *(_OWORD *)v16 = *(_OWORD *)v31;
    JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v16, (char **)v17, 0xF6u, 4u, va);
    *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v19 && v32 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v21,
        (__int64)v31,
        (__m128i *)v17,
        (char *)v19);
    }
    v22 = -1LL;
    std::wstring::wstring(v23, (__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString);
    Microsoft::Diagnostics::CensusTaskData::QueryValues((void **)&v22);
    *(_DWORD *)v15 = v22;
    v18[0] = (__int64)L"CensusTaskEnabled";
    v18[1] = 17LL;
    *(_QWORD *)v16 = L"CensusTaskEnabled";
    *(_QWORD *)&v16[2] = 17LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    *(_OWORD *)v16 = *(_OWORD *)v31;
    JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v16, (char **)v17, 0xF6u, 4u, v15);
    *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v19 && v32 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v21,
        (__int64)v31,
        (__m128i *)v17,
        (char *)v19);
    }
    *(_DWORD *)v15 = HIDWORD(v22);
    v18[0] = (__int64)L"CensusExitCode";
    v18[1] = 14LL;
    *(_QWORD *)v16 = L"CensusExitCode";
    *(_QWORD *)&v16[2] = 14LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    *(_OWORD *)v16 = *(_OWORD *)v31;
    JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v16, (char **)v17, 0xF6u, 4u, v15);
    *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v19 && v32 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v24,
        &v21,
        (__int64)v31,
        (__m128i *)v17,
        (char *)v19);
    }
    v4 = v23;
    if ( v23[3] >= 8uLL )
      v4 = (_QWORD *)v23[0];
    v18[0] = (__int64)v4;
    v18[1] = v23[2];
    *(_QWORD *)v16 = L"CensusStartTime";
    *(_QWORD *)&v16[2] = 15LL;
    *(_OWORD *)v17 = *(_OWORD *)v16;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v24,
      (__int128 *)v31,
      (__m128i *)v17,
      (__m128i *)v18);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v13 = 0;
    v5 = 0;
    LODWORD(Src) = 0;
    v6 = (unsigned __int8 *)&v13;
    v7 = (unsigned __int8 *)&v14;
    while ( v6 != v7 )
    {
      v8 = *v6;
      if ( v8 >= 2 )
        std::_Xout_of_range("invalid bitset<N> position");
      *((_DWORD *)&Src + (v8 >> 5)) |= 1 << (v8 & 0x1F);
      ++v6;
      v5 = Src;
    }
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v24,
           v5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v30);
      v28 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate((__int64)v29);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v24);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v11);
  }
  return result;
}
