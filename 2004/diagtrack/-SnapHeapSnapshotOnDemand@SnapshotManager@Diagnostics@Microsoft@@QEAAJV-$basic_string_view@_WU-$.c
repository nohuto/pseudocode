/*
 * XREFs of ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180219210
 * Callers:
 *     ?Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027BA70 (-Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800688F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D7F04 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D9B24 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F8930 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BB80C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18021948C (-SnapSnapshot@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r9
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  unsigned __int64 *v14; // rax
  unsigned int v15; // [rsp+40h] [rbp-588h] BYREF
  _DWORD v16[3]; // [rsp+44h] [rbp-584h] BYREF
  __m128i v17; // [rsp+50h] [rbp-578h] BYREF
  __m128i v18; // [rsp+60h] [rbp-568h] BYREF
  __int64 v19; // [rsp+70h] [rbp-558h] BYREF
  _QWORD v20[4]; // [rsp+80h] [rbp-548h] BYREF
  _BYTE v21[984]; // [rsp+A0h] [rbp-528h] BYREF
  _OWORD v22[18]; // [rsp+478h] [rbp-150h] BYREF
  char v23; // [rsp+5A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v17 = *a2;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v20, &v17);
  v15 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v20);
  if ( v15 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
    {
      v16[0] = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032CE88,
        v7,
        v5,
        (__int64)v16);
    }
    v17.m128i_i64[0] = (__int64)L"ErrorCode";
    v17.m128i_i64[1] = 9LL;
    v18 = v17;
    v17.m128i_i64[0] = (__int64)L"SnapshotManager_SnapHeapSnapshotOnDemandFailed_0";
    v17.m128i_i64[1] = 48LL;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v21, (unsigned int)&v17, &v18, v5, 0, 0);
    v17.m128i_i64[0] = (__int64)L"ProcessId";
    v17.m128i_i64[1] = 9LL;
    v18 = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v21, v22, &v18, (char *)&v15);
    v23 = 1;
    v8 = (__int64)*(&xmmword_1803829C0 + 1);
    v17.m128i_i64[0] = 1LL;
    v17.m128i_i64[1] = (__int64)&v15;
    v18 = *(__m128i *)gsl::span<void * const,-1>::span<void * const,-1>(&v19, v17.m128i_i64, v9);
    v10 = Microsoft::Diagnostics::TraceManager::SnapSnapshot(v8, &v18);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a4 + 152),
              L"Successfully snapped heap snapshot for PID ");
      v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, v15, v13);
      Microsoft::Diagnostics::WideStringStream::operator<<(v14, L".\r\n");
      v23 = 0;
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
      std::wstring::_Tidy_deallocate((__int64)v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        509LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v21);
      std::wstring::_Tidy_deallocate((__int64)v20);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      497LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x87C52005LL);
    std::wstring::_Tidy_deallocate((__int64)v20);
    return 2277842949LL;
  }
}
