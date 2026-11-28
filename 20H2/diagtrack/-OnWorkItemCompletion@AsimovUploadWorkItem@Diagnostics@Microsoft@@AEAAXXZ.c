/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180173038
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x1800B3278 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF370 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18013B95C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144DDC (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014DBF4 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802667B4 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  char v2; // al
  unsigned int *v3; // rax
  int v4; // eax
  __m128i v5; // [rsp+48h] [rbp-C0h] BYREF
  char v6[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v7; // [rsp+68h] [rbp-A0h] BYREF
  char *v8[123]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v9[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v2 = *(_BYTE *)this;
  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
      Microsoft::Diagnostics::EventMonitorManager::LogMonitors(*((Microsoft::Diagnostics::EventMonitorManager **)&xmmword_180385A90
                                                               + 1));
    Microsoft::Diagnostics::LatencyData::Fire(xmmword_180385A50);
    v2 = *(_BYTE *)this;
  }
  if ( v2 == 1 )
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)*(&xmmword_180385A30 + 1)
                                                              + 56));
  if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
  {
    v7.m128i_i64[0] = (__int64)L"AsimovUploadWorkItem_Completion_0";
    v7.m128i_i64[1] = 33LL;
    v5 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v8,
      (__int64)&v5,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_DWORD *)v6 = *(char *)this;
    v7.m128i_i64[0] = (__int64)L"WorkDefLatency";
    v7.m128i_i64[1] = 14LL;
    v5 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v8, v9, &v5, v6);
    v7.m128i_i64[0] = (__int64)L"WorkDefForce";
    v7.m128i_i64[1] = 12LL;
    v5 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v8, v9, &v5, (char *)this + 1);
    v7.m128i_i64[0] = (__int64)L"WorkDefForceTenant";
    v7.m128i_i64[1] = 18LL;
    v5 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v8, v9, &v5, (_QWORD *)this + 1);
    *(_WORD *)v6 = *((_WORD *)this + 20);
    v7.m128i_i64[0] = (__int64)L"Result";
    v7.m128i_i64[1] = 6LL;
    v5 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v8, v9, &v5, v6);
    v7.m128i_i64[0] = GetTickCount64() - *((_QWORD *)this + 7);
    v5.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v5.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v8, v9, &v5, v7.m128i_i8);
    v5.m128i_i64[0] = (__int64)L"EventsAccepted";
    v5.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v8, v9, &v5, (char *)this + 72);
    v5.m128i_i64[0] = (__int64)L"EventsRejected";
    v5.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v8, v9, &v5, (char *)this + 76);
    v5.m128i_i64[0] = (__int64)L"SuccessfulUploads";
    v5.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v8, v9, &v5, (char *)this + 80);
    v5.m128i_i64[0] = (__int64)L"FailedUploads";
    v5.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v8, v9, &v5, (char *)this + 84);
    v5.m128i_i64[0] = (__int64)L"BytesUploaded";
    v5.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v8, v9, &v5, (char *)this + 88);
    v6[0] = 1;
    v5.m128i_i64[0] = (__int64)v6;
    v5.m128i_i64[1] = (__int64)&v6[1];
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v7,
           (__int64)&v5);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
           *v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x196,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v8);
  }
}
