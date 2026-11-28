/*
 * XREFs of ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584
 * Callers:
 *     ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180141BE0 (--_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180148604 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed_::_1_::dtor$1 @ 0x180149275 (_Microsoft--Diagnostics--EscalationWorkItem--ProcessEscalationFailed_--_1_--dtor$1.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$0 @ 0x180192F95 (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$0.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18019612C (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     _Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid_::_1_::dtor$0 @ 0x180196406 (_Microsoft--Diagnostics--SnapshotManager--ConfigureHeapSnapshotByPid_--_1_--dtor$0.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180196450 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     _Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName_::_1_::dtor$0 @ 0x18019672D (_Microsoft--Diagnostics--SnapshotManager--ConfigureHeapSnapshotByProcessName_--_1_--dtor$0.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180196CBC (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     _Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand_::_1_::dtor$1 @ 0x180196F62 (_Microsoft--Diagnostics--SnapshotManager--SnapHeapSnapshotOnDemand_--_1_--dtor$1.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1801991B4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$1 @ 0x1801998CA (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$1.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$2 @ 0x18019A9C3 (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$2.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$2 @ 0x18019BB9B (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BE38 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracing_::_1_::dtor$0 @ 0x18019BFC4 (_Microsoft--Diagnostics--Tracer--StartTracing_--_1_--dtor$0.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019C760 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$0 @ 0x18019C960 (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800357D4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180149D18 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(
        Microsoft::Diagnostics::SyntheticOnFailure *this)
{
  int *v2; // rax
  int *v3; // r9
  _QWORD *v4; // rax
  _DWORD *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v9; // [rsp+50h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  if ( *((_BYTE *)this + 1280) )
  {
    v2 = (int *)((char *)this + 1080);
    if ( *((int *)this + 271) >= 0 )
      v2 = 0LL;
    if ( v2 )
    {
      v3 = v2 + 1;
      if ( v2[1] >= 0 )
        goto LABEL_13;
      v4 = (_QWORD *)((char *)this + 1040);
      if ( *((_QWORD *)this + 133) >= 8uLL )
        v4 = (_QWORD *)*v4;
    }
    else
    {
      v9 = -2147024322;
      v4 = (_QWORD *)((char *)this + 1040);
      if ( *((_QWORD *)this + 133) >= 8uLL )
        v4 = (_QWORD *)*v4;
      v3 = &v9;
    }
    v7.m128i_i64[0] = (__int64)v4;
    v7.m128i_i64[1] = *((_QWORD *)this + 132);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)this, (__int64)this + 984, &v7, (__int64)v3);
    v7 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v7);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(this, *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SyntheticOnFailure.h",
        (const char *)(unsigned int)v6);
  }
LABEL_13:
  if ( *((_DWORD *)this + 316) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Microsoft::Diagnostics::SyntheticOnFailure *)((char *)this + 1240));
  wil::details::shared_buffer::reset((LPVOID *)this + 153);
  std::wstring::_Tidy_deallocate((__int64)this + 1040);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(this);
}
