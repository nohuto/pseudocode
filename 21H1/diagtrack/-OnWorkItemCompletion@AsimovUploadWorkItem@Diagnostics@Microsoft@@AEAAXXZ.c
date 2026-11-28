/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180183A90
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800427F0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x1800CA190 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801472BC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18014861C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015337C (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C038 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29816214@@@details@wil@@QEAA_NXZ @ 0x1801846C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29816214@@@detail.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802637B4 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  char v2; // al
  int *v3; // rax
  int v4; // eax
  int *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+48h] [rbp-C0h] BYREF
  char v8[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v9; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v10[984]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v11[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v2 = *(_BYTE *)this;
  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
      Microsoft::Diagnostics::EventMonitorManager::LogMonitors(*((Microsoft::Diagnostics::EventMonitorManager **)&xmmword_1803808B0
                                                               + 1));
    Microsoft::Diagnostics::LatencyData::Fire(xmmword_180380870);
    v2 = *(_BYTE *)this;
  }
  if ( v2 == 1 )
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)*(&xmmword_180380850 + 1)
                                                              + 56));
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2103c_29816214>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2103c_29816214>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int16)(dword_180380946 - 3) <= 1u )
      return;
    v9.m128i_i64[0] = (__int64)L"AsimovUploadWorkItem_Completion_0";
    v9.m128i_i64[1] = 33LL;
    v7 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v10,
      (__int64)&v7,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_DWORD *)v8 = *(char *)this;
    v9.m128i_i64[0] = (__int64)L"WorkDefLatency";
    v9.m128i_i64[1] = 14LL;
    v7 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, v8);
    v9.m128i_i64[0] = (__int64)L"WorkDefForce";
    v9.m128i_i64[1] = 12LL;
    v7 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v10, v11, &v7, (char *)this + 1);
    v9.m128i_i64[0] = (__int64)L"WorkDefForceTenant";
    v9.m128i_i64[1] = 18LL;
    v7 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v10, v11, &v7, (_QWORD *)this + 1);
    *(_WORD *)v8 = *((_WORD *)this + 20);
    v9.m128i_i64[0] = (__int64)L"Result";
    v9.m128i_i64[1] = 6LL;
    v7 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v10, v11, &v7, v8);
    v9.m128i_i64[0] = GetTickCount64() - *((_QWORD *)this + 7);
    v7.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v7.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v10, v11, &v7, v9.m128i_i8);
    v7.m128i_i64[0] = (__int64)L"EventsAccepted";
    v7.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 64);
    v7.m128i_i64[0] = (__int64)L"EventsRejected";
    v7.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 68);
    v7.m128i_i64[0] = (__int64)L"SuccessfulUploads";
    v7.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 72);
    v7.m128i_i64[0] = (__int64)L"FailedUploads";
    v7.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 76);
    v7.m128i_i64[0] = (__int64)L"BytesUploaded";
    v7.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v10, v11, &v7, (char *)this + 80);
    v8[0] = 1;
    v7.m128i_i64[0] = (__int64)v8;
    v7.m128i_i64[1] = (__int64)&v8[1];
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v7);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v10,
           *v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    v7.m128i_i64[0] = (__int64)L"AsimovUploadWorkItem_Completion_0";
    v7.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v10,
      (__int64)&v7,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_DWORD *)v8 = *(char *)this;
    v7.m128i_i64[0] = (__int64)L"WorkDefLatency";
    v7.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, v8);
    v7.m128i_i64[0] = (__int64)L"WorkDefForce";
    v7.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v10, v11, &v7, (char *)this + 1);
    v7.m128i_i64[0] = (__int64)L"WorkDefForceTenant";
    v7.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v10, v11, &v7, (_QWORD *)this + 1);
    *(_WORD *)v8 = *((_WORD *)this + 20);
    v7.m128i_i64[0] = (__int64)L"Result";
    v7.m128i_i64[1] = 6LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v10, v11, &v7, v8);
    v9.m128i_i64[0] = GetTickCount64() - *((_QWORD *)this + 7);
    v7.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v7.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v10, v11, &v7, v9.m128i_i8);
    v7.m128i_i64[0] = (__int64)L"EventsAccepted";
    v7.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 64);
    v7.m128i_i64[0] = (__int64)L"EventsRejected";
    v7.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 68);
    v7.m128i_i64[0] = (__int64)L"SuccessfulUploads";
    v7.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 72);
    v7.m128i_i64[0] = (__int64)L"FailedUploads";
    v7.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 76);
    v7.m128i_i64[0] = (__int64)L"BytesUploaded";
    v7.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v10, v11, &v7, (char *)this + 80);
    v8[0] = 1;
    v7.m128i_i64[0] = (__int64)v8;
    v7.m128i_i64[1] = (__int64)&v8[1];
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v7);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v10,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v6);
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
}
