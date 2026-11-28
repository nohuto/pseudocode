/*
 * XREFs of ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109FBC
 * Callers:
 *     ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010A1F0 (--_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D2BC (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV-$basic_string@G.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed_::_1_::dtor$1 @ 0x18010DE39 (_Microsoft--Diagnostics--EscalationWorkItem--ProcessEscalationFailed_--_1_--dtor$1.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$0 @ 0x180140671 (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$0.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180141BF8 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$1 @ 0x18014226B (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$1.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142A34 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_1_::dtor$0 @ 0x180142C23 (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_1_--dtor$0.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$2 @ 0x1801439E4 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$2.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143D60 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 *     _Microsoft::Diagnostics::Tracer::StartTracing_::_1_::dtor$0 @ 0x180143E6E (_Microsoft--Diagnostics--Tracer--StartTracing_--_1_--dtor$0.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18014449C (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::Tracer::UpdateTraceState_::_1_::dtor$0 @ 0x1801445E9 (_Microsoft--Diagnostics--Tracer--UpdateTraceState_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180032C98 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18010E124 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(
        Microsoft::Diagnostics::SyntheticOnFailure *this)
{
  int *v2; // rax
  int *v3; // r9
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // eax
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  if ( *((_BYTE *)this + 968) )
  {
    v2 = (int *)((char *)this + 768);
    if ( *((int *)this + 193) >= 0 )
      v2 = 0LL;
    if ( v2 )
    {
      v3 = v2 + 1;
      if ( v2[1] >= 0 )
        goto LABEL_18;
      v4 = (_QWORD *)((char *)this + 728);
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      *(_QWORD *)&v10 = v4;
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)v4 + v5) );
    }
    else
    {
      v12 = -2147024322;
      v6 = (_QWORD *)((char *)this + 728);
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v10 = v6;
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)v6 + v5) );
      v3 = &v12;
    }
    *((_QWORD *)&v10 + 1) = v5;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)this, (__int64)this + 672, &v10, (__int64)v3);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(this, 1, v7, v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SyntheticOnFailure.h",
        (const char *)(unsigned int)v9);
  }
LABEL_18:
  if ( *((_DWORD *)this + 238) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Microsoft::Diagnostics::SyntheticOnFailure *)((char *)this + 928));
  wil::details::shared_buffer::reset((LPVOID *)this + 114);
  std::wstring::_Tidy_deallocate((__int64)this + 728);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(this);
}
