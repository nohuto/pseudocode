/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800648E8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_N@Z @ 0x180040278 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBF@Z @ 0x180060198 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800636D4 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180069744 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D530 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B75A4 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  char v2; // al
  _QWORD *v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // eax
  char v7; // [rsp+28h] [rbp-E0h]
  char v8; // [rsp+30h] [rbp-D8h]
  __int128 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v11[672]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v12[4]; // [rsp+2F8h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v10[1] = -2LL;
  v2 = *(_BYTE *)this;
  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
      Microsoft::Diagnostics::EventMonitorManager::LogMonitors(xmmword_1802D68C8);
    Microsoft::Diagnostics::LatencyData::Fire(xmmword_1802D6878);
    v2 = *(_BYTE *)this;
  }
  if ( v2 == 1 )
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_1802D6858
                                                              + 253));
  v8 = 0;
  v7 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v11,
    L"AsimovUploadWorkItem_Completion_0",
    0x400000000000LL,
    0LL,
    v7,
    v8);
  LODWORD(v10[0]) = *(char *)this;
  *(_QWORD *)&v9 = L"WorkDefLatency";
  *((_QWORD *)&v9 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v11, v12, &v9, (__int64)v10);
  *(_QWORD *)&v9 = L"WorkDefForce";
  *((_QWORD *)&v9 + 1) = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v11, (__int64)v12, &v9, (__int64)this + 1);
  v3 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v10[0] = (__int64)v3;
  *(_QWORD *)&v9 = L"WorkDefForceTenant";
  *((_QWORD *)&v9 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>((__int64)v11, (__int64)v12, &v9, v10);
  LOWORD(v10[0]) = *((_WORD *)this + 20);
  *(_QWORD *)&v9 = L"Result";
  *((_QWORD *)&v9 + 1) = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v11, (__int64)v12, &v9, (__int64)v10);
  v10[0] = GetTickCount64() - *((_QWORD *)this + 7);
  *(_QWORD *)&v9 = L"RuntimeMillis";
  *((_QWORD *)&v9 + 1) = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v11, v12, &v9, (__int64)v10);
  *(_QWORD *)&v9 = L"EventsAccepted";
  *((_QWORD *)&v9 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v11, v12, &v9, (__int64)this + 72);
  *(_QWORD *)&v9 = L"EventsRejected";
  *((_QWORD *)&v9 + 1) = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v11, v12, &v9, (__int64)this + 76);
  *(_QWORD *)&v9 = L"SuccessfulUploads";
  *((_QWORD *)&v9 + 1) = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v11, v12, &v9, (__int64)this + 80);
  *(_QWORD *)&v9 = L"FailedUploads";
  *((_QWORD *)&v9 + 1) = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v11, v12, &v9, (__int64)this + 84);
  *(_QWORD *)&v9 = L"BytesUploaded";
  *((_QWORD *)&v9 + 1) = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v11, v12, &v9, (__int64)this + 88);
  v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
         1,
         v4,
         v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      361LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
}
