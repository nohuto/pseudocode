/*
 * XREFs of ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022677C
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802271A0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x1800D6D5C (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F58EC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0EtlErrorStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802255D0 (--0EtlErrorStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetError@EtlErrorStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXVEtlError@EnumDetails@34@@Z @ 0x1802277E0 (-SetError@EtlErrorStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXVEtlError@EnumDetails@34@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer::EtlErrorStats *v2; // rax
  char v3; // dl
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp-498h] BYREF
  __int64 v9; // [rsp+44h] [rbp-494h] BYREF
  __int128 v10; // [rsp+50h] [rbp-488h]
  __m128i v11; // [rsp+60h] [rbp-478h]
  __m128i v12; // [rsp+70h] [rbp-468h]
  __int128 v13; // [rsp+80h] [rbp-458h] BYREF
  __m128i v14; // [rsp+90h] [rbp-448h] BYREF
  __m128i v15; // [rsp+A0h] [rbp-438h] BYREF
  _BYTE v16[984]; // [rsp+B0h] [rbp-428h] BYREF
  __int128 v17[3]; // [rsp+488h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v9 = 0LL;
  v2 = Microsoft::Diagnostics::ETWConsumer::EtlErrorStats::EtlErrorStats((Microsoft::Diagnostics::ETWConsumer::EtlErrorStats *)&v9);
  try
  {
    *((_QWORD *)this + 76) = *(_QWORD *)v2;
    if ( (v3 & 1) != 0 )
    {
      v4 = Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(this);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x666,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v4);
    }
    else
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16912LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18032EC0F);
      Microsoft::Diagnostics::ETWConsumer::EtlErrorStats::SetError((char *)this + 608, 3LL);
    }
    *(_QWORD *)&v10 = L"ETWConsumer_EtlProcessingEndSummary_0";
    *((_QWORD *)&v10 + 1) = 37LL;
    v13 = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v16,
      (__int64)&v13,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v11.m128i_i64[0] = (__int64)L"NumberOfErrors";
    v11.m128i_i64[1] = 14LL;
    v14 = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v16, v17, &v14, (char *)this + 612);
    LOWORD(v8) = *((_WORD *)this + 304);
    v12.m128i_i64[0] = (__int64)L"LastError";
    v12.m128i_i64[1] = 9LL;
    v15 = v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v16, v17, &v15, (char *)&v8);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v16,
           0);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x67F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v6);
  }
  return result;
}
