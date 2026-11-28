/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x180225C70
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180226020 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180229048 (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  _DWORD *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  char v10; // [rsp+40h] [rbp-498h] BYREF
  char v11; // [rsp+41h] [rbp-497h] BYREF
  __m128i v12; // [rsp+50h] [rbp-488h] BYREF
  int v13; // [rsp+60h] [rbp-478h] BYREF
  int v14; // [rsp+68h] [rbp-470h] BYREF
  __m128i v15; // [rsp+70h] [rbp-468h] BYREF
  __int64 v16; // [rsp+80h] [rbp-458h]
  _DWORD v17[2]; // [rsp+88h] [rbp-450h] BYREF
  _QWORD v18[4]; // [rsp+90h] [rbp-448h] BYREF
  int v19[246]; // [rsp+B0h] [rbp-428h] BYREF
  __m128i v20[3]; // [rsp+488h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]
  va_list va; // [rsp+500h] [rbp+28h] BYREF

  va_start(va, a4);
  v16 = -2LL;
  try
  {
    v14 = a2;
    v15.m128i_i64[0] = a3;
    v13 = a4;
    v12.m128i_i64[0] = (__int64)L"ConnectivityHeartBeat_0";
    v12.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v19,
      (__int128 *)v12.m128i_i8,
      2048LL,
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1);
    v12.m128i_i64[0] = (__int64)L"NetworkState";
    v12.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v12, (__int64)&v14);
    v12.m128i_i64[0] = (__int64)L"LastConnectivityLossTime";
    v12.m128i_i64[1] = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, v20, &v12, (__int64)&v15);
    v12.m128i_i64[0] = (__int64)L"NoNetworkTime";
    v12.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v12, (__int64)&v13);
    v12.m128i_i64[0] = (__int64)L"RestrictedNetworkTime";
    v12.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v12, (__int64)va);
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v17);
    v13 = v17[0];
    v12.m128i_i64[0] = (__int64)L"CensusTaskEnabled";
    v12.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v12, (__int64)&v13);
    v13 = v17[1];
    v12.m128i_i64[0] = (__int64)L"CensusExitCode";
    v12.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v19, v20, &v12, (__int64)&v13);
    v15.m128i_i64[0] = (__int64)L"CensusStartTime";
    v15.m128i_i64[1] = 15LL;
    v4 = v18;
    if ( v18[3] >= 8uLL )
      v4 = (_QWORD *)v18[0];
    v12.m128i_i64[0] = (__int64)v4;
    v12.m128i_i64[1] = v18[2];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v19,
      (__int64)v20,
      &v15,
      (__int128 *)v12.m128i_i8);
    std::wstring::_Tidy_deallocate((__int64)v18);
    v10 = 0;
    v12.m128i_i64[0] = (__int64)&v10;
    v12.m128i_i64[1] = (__int64)&v11;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v13,
           (__int64)&v12);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
           *v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v8);
  }
  return result;
}
