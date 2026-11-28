/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015ADAC
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EFF74 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180009598 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$00@@@-$_tl.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18001A4D0 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180037B50 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18005DEF0 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::MatchEngine *this)
{
  int v2; // ebx
  ULONGLONG TickCount64; // r15
  __int64 v4; // rsi
  char v5; // r14
  int v6; // eax
  int *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v13; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+78h] [rbp-90h] BYREF
  __int64 TriggerBufferSize; // [rsp+80h] [rbp-88h] BYREF
  __int64 v16; // [rsp+88h] [rbp-80h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v17; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v18; // [rsp+98h] [rbp-70h]
  _BYTE v19[984]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v20[3]; // [rsp+480h] [rbp+378h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  v2 = 0;
  TickCount64 = GetTickCount64();
  v4 = 0LL;
  v5 = 0;
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_180380800 + 104, &v17);
  while ( v17 )
  {
    TriggerBufferSize = 0LL;
    v6 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this, &v17, &TriggerBufferSize);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v6);
    LODWORD(v14) = ++v2;
    if ( *((_QWORD *)this + 31) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 31) && (v2 & 0xF) == 0 )
    {
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_180380800 + 104));
      v13.m128i_i64[0] = (__int64)L"MatchEngine_TimeoutFlushingBuffers";
      v13.m128i_i64[1] = 34LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v19,
        (__int64)&v13,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v13.m128i_i64[0] = (__int64)L"RemainingEvents";
      v13.m128i_i64[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v19,
        v20,
        &v13,
        (char *)&TriggerBufferSize);
      v13.m128i_i64[0] = (__int64)L"EventsProcessedDuringDrain";
      v13.m128i_i64[1] = 26LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v19, v20, &v13, (char *)&v14);
      v13 = 0LL;
      v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v16,
             (__int64)&v13);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)v19,
             *v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x414,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v8);
      v5 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      v2 = v14;
      v4 = TriggerBufferSize;
      break;
    }
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_180380800 + 104, &v13);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      &v17,
      v13.m128i_i64);
    if ( v13.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13.m128i_i64[1]);
  }
  GetTickCount64();
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2LL) )
  {
    v12[0] = v5;
    TriggerBufferSize = v10;
    v16 = *((_QWORD *)this + 31);
    LODWORD(v14) = v2;
    v13.m128i_i64[0] = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v9,
      byte_180328057,
      v10,
      v11,
      (__int64)&v13,
      (__int64)&v14,
      (__int64)&v16,
      (__int64)&TriggerBufferSize,
      (__int64)v12);
  }
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
}
