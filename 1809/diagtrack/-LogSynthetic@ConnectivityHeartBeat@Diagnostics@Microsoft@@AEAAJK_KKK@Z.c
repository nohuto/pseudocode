/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18021376C
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180213B1C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180217220 (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  char v12; // [rsp+40h] [rbp-3D8h] BYREF
  char v13; // [rsp+41h] [rbp-3D7h] BYREF
  __m128i v14; // [rsp+50h] [rbp-3C8h] BYREF
  int v15; // [rsp+60h] [rbp-3B8h] BYREF
  int v16; // [rsp+68h] [rbp-3B0h] BYREF
  __m128i v17; // [rsp+70h] [rbp-3A8h] BYREF
  __int64 v18; // [rsp+80h] [rbp-398h]
  _DWORD v19[2]; // [rsp+88h] [rbp-390h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp-388h] BYREF
  _BYTE v21[784]; // [rsp+B0h] [rbp-368h] BYREF
  __m128i v22[4]; // [rsp+3C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+0h]
  va_list va; // [rsp+440h] [rbp+28h] BYREF

  va_start(va, a4);
  v18 = -2LL;
  try
  {
    v16 = a2;
    v17.m128i_i64[0] = a3;
    v15 = a4;
    v14.m128i_i64[0] = (__int64)L"ConnectivityHeartBeat_0";
    v14.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v21,
      (__int128 *)v14.m128i_i8,
      2048LL,
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1);
    v14.m128i_i64[0] = (__int64)L"NetworkState";
    v14.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v14, (__int64)&v16);
    v14.m128i_i64[0] = (__int64)L"LastConnectivityLossTime";
    v14.m128i_i64[1] = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v21, v22, &v14, (__int64)&v17);
    v14.m128i_i64[0] = (__int64)L"NoNetworkTime";
    v14.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v14, (__int64)&v15);
    v14.m128i_i64[0] = (__int64)L"RestrictedNetworkTime";
    v14.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v14, (__int64)va);
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v19);
    v15 = v19[0];
    v14.m128i_i64[0] = (__int64)L"CensusTaskEnabled";
    v14.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v14, (__int64)&v15);
    v15 = v19[1];
    v14.m128i_i64[0] = (__int64)L"CensusExitCode";
    v14.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v14, (__int64)&v15);
    v17.m128i_i64[0] = (__int64)L"CensusStartTime";
    v17.m128i_i64[1] = 15LL;
    v4 = v20;
    if ( v20[3] >= 8uLL )
      v4 = (_QWORD *)v20[0];
    v14.m128i_i64[0] = (__int64)v4;
    v14.m128i_i64[1] = v20[2];
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v21,
      (__int64)v22,
      &v17,
      (__int128 *)v14.m128i_i8);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v12 = 0;
    v14.m128i_i64[0] = (__int64)&v12;
    v14.m128i_i64[1] = (__int64)&v13;
    v5 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)&v15,
                     (unsigned __int8 **)&v14);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
           *v5,
           v6,
           v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v10);
  }
  return result;
}
