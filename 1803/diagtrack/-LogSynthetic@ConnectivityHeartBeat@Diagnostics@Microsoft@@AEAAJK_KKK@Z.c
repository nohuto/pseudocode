/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801B8464
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801B873C (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BB654 (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+30h] [rbp-358h] BYREF
  __int128 v12; // [rsp+38h] [rbp-350h] BYREF
  int v13; // [rsp+48h] [rbp-340h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-338h] BYREF
  _DWORD v15[2]; // [rsp+60h] [rbp-328h] BYREF
  _QWORD v16[5]; // [rsp+68h] [rbp-320h] BYREF
  _BYTE v17[672]; // [rsp+90h] [rbp-2F8h] BYREF
  __int128 v18[4]; // [rsp+330h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]
  va_list va; // [rsp+3B0h] [rbp+28h] BYREF

  va_start(va, a4);
  v14[1] = -2LL;
  v13 = a2;
  v14[0] = a3;
  v11 = a4;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v17,
      (__int64)L"ConnectivityHeartBeat_0",
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1);
    *(_QWORD *)&v12 = L"NetworkState";
    *((_QWORD *)&v12 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v17, v18, &v12, (__int64)&v13);
    *(_QWORD *)&v12 = L"LastConnectivityLossTime";
    *((_QWORD *)&v12 + 1) = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v17, v18, &v12, (__int64)v14);
    *(_QWORD *)&v12 = L"NoNetworkTime";
    *((_QWORD *)&v12 + 1) = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v17, v18, &v12, (__int64)&v11);
    *(_QWORD *)&v12 = L"RestrictedNetworkTime";
    *((_QWORD *)&v12 + 1) = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v17, v18, &v12, (__int64)va);
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v15);
    v11 = v15[0];
    *(_QWORD *)&v12 = L"CensusTaskEnabled";
    *((_QWORD *)&v12 + 1) = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v17, v18, &v12, (__int64)&v11);
    v11 = v15[1];
    *(_QWORD *)&v12 = L"CensusExitCode";
    *((_QWORD *)&v12 + 1) = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v17, v18, &v12, (__int64)&v11);
    v4 = v16;
    if ( v16[3] >= 8uLL )
      v4 = (_QWORD *)v16[0];
    v14[0] = (__int64)v4;
    *(_QWORD *)&v12 = L"CensusStartTime";
    *((_QWORD *)&v12 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v17,
      (__int64)v18,
      &v12,
      v14);
    std::wstring::_Tidy_deallocate((__int64)v16);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
           0,
           v5,
           v6);
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v9);
  }
  return result;
}
