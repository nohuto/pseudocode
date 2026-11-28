/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CB0C8
 * Callers:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB084 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800EF0E8 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180259268 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x18000D6BC (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$07@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CB608 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014D558 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18014E7C0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802630B0 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  bool v6; // r14
  ULONGLONG TickCount64; // r15
  signed __int64 v8; // rax
  bool v9; // al
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // esi
  const char *v16; // r9
  __int64 **v17; // rax
  int v18; // eax
  int v19; // [rsp+20h] [rbp-D8h]
  _BYTE v20[4]; // [rsp+70h] [rbp-88h] BYREF
  int v21; // [rsp+74h] [rbp-84h] BYREF
  int v22; // [rsp+78h] [rbp-80h] BYREF
  int v23; // [rsp+7Ch] [rbp-7Ch] BYREF
  __int64 v24; // [rsp+80h] [rbp-78h] BYREF
  ULONGLONG v25; // [rsp+88h] [rbp-70h] BYREF
  _QWORD v26[3]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v27[80]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  int v29; // [rsp+100h] [rbp+8h] BYREF
  bool v30; // [rsp+110h] [rbp+18h] BYREF
  char v31; // [rsp+118h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 1876) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB54,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL,
      v19);
    return 2147943462LL;
  }
  if ( !*((_BYTE *)this + 1532) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB55,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80071A2DLL,
      v19);
    return 2147949101LL;
  }
  v6 = 0;
  TickCount64 = 0LL;
  v8 = _InterlockedCompareExchange64((_QWORD *)&xmmword_180382A10 + 1, 0LL, 0LL);
  if ( !v8
    || !a2
    && !(v9 = Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180382A10
                                                                             + 1))) )
  {
    TickCount64 = GetTickCount64();
    v10 = *((unsigned int *)this + 381);
    v6 = (TickCount64 - *((_QWORD *)this + 193)) / 0x3E8 >= v10;
    goto LABEL_7;
  }
  v11 = qword_18037A258;
  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    if ( (qword_18037A250 & 0x100000) == 0 || (qword_18037A258 & 0x100000) != qword_18037A258 )
    {
LABEL_8:
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037A250 & 0x100000) != 0 && (v11 & 0x100000) == v11 )
      {
        v21 = *((_DWORD *)this + 381);
        v24 = *((_QWORD *)this + 193);
        v25 = TickCount64;
        LOBYTE(v29) = *((_BYTE *)this + 1532);
        v22 = *((_DWORD *)this + 380);
        v23 = *((_DWORD *)this + 385);
        v30 = v6;
        v31 = *((_BYTE *)this + 1560);
        v20[0] = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v11,
          byte_1803314FF,
          a3,
          a4,
          (__int64)v20,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v29,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v21);
        v11 = qword_18037A258;
      }
      goto LABEL_9;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803313C1);
LABEL_7:
    v11 = qword_18037A258;
    goto LABEL_8;
  }
LABEL_9:
  if ( (a2 || *((_BYTE *)this + 1560) || v6 || (v12 = *((_DWORD *)this + 380), *((_DWORD *)this + 385) > v12))
    && *((_BYTE *)this + 1532)
    && *((_DWORD *)this + 385) )
  {
    if ( *((_BYTE *)this + 1874) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB81,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070422LL,
        v19);
      return 2147943458LL;
    }
    else
    {
      try
      {
        v14 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
        v15 = v14;
        if ( v14 >= 0 )
        {
          if ( *((_BYTE *)this + 1874) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB85,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x80070422LL,
              v19);
            result = 2147943458LL;
          }
          else
          {
            v17 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 238), v26);
            Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v27);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v27);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
            *((_BYTE *)this + 1532) = 0;
            *((_DWORD *)this + 385) = 0;
            *((_QWORD *)this + 193) = TickCount64;
            *((_BYTE *)this + 1560) = 0;
            if ( *((_BYTE *)this + 1874) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB8E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x80070422LL,
                v19);
              result = 2147943458LL;
            }
            else
            {
              v18 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this);
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xB8F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v18);
              if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                  (int)&CallbackContext,
                  (int)&unk_1803314C2);
              result = 0LL;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB82,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v14,
            v19);
          result = v15;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xB99,
                               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                               v16);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037A250 & 0x100000) != 0 && (v11 & 0x100000) == v11 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180331487);
    return 1LL;
  }
  return result;
}
