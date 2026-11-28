/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800E17C8
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180053100 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1784 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x18025A758 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x18000D1A0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$07@@.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D08 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180145E98 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180146F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802645A0 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
  _BYTE v19[4]; // [rsp+70h] [rbp-88h] BYREF
  int v20; // [rsp+74h] [rbp-84h] BYREF
  int v21; // [rsp+78h] [rbp-80h] BYREF
  int v22; // [rsp+7Ch] [rbp-7Ch] BYREF
  __int64 v23; // [rsp+80h] [rbp-78h] BYREF
  ULONGLONG v24; // [rsp+88h] [rbp-70h] BYREF
  _QWORD v25[3]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v26[80]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  int v28; // [rsp+100h] [rbp+8h] BYREF
  bool v29; // [rsp+110h] [rbp+18h] BYREF
  char v30; // [rsp+118h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 1876) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB54,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  if ( !*((_BYTE *)this + 1532) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB55,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80071A2DLL);
    return 2147949101LL;
  }
  v6 = 0;
  TickCount64 = 0LL;
  v8 = _InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, 0LL, 0LL);
  if ( !v8
    || !a2
    && !(v9 = Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                             + 1))) )
  {
    TickCount64 = GetTickCount64();
    v10 = *((unsigned int *)this + 381);
    v6 = (TickCount64 - *((_QWORD *)this + 193)) / 0x3E8 >= v10;
    goto LABEL_7;
  }
  v11 = qword_18037D250;
  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    if ( (qword_18037D248 & 0x100000) == 0 || (qword_18037D250 & 0x100000) != qword_18037D250 )
    {
LABEL_8:
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037D248 & 0x100000) != 0 && (v11 & 0x100000) == v11 )
      {
        v20 = *((_DWORD *)this + 381);
        v23 = *((_QWORD *)this + 193);
        v24 = TickCount64;
        LOBYTE(v28) = *((_BYTE *)this + 1532);
        v21 = *((_DWORD *)this + 380);
        v22 = *((_DWORD *)this + 385);
        v29 = v6;
        v30 = *((_BYTE *)this + 1560);
        v19[0] = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v11,
          byte_180333E45,
          a3,
          a4,
          (__int64)v19,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v28,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v20);
        v11 = qword_18037D250;
      }
      goto LABEL_9;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180333DFD);
LABEL_7:
    v11 = qword_18037D250;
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
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070422LL);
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
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x80070422LL);
            result = 2147943458LL;
          }
          else
          {
            v17 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(*((_QWORD *)this + 238), v25);
            Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v26);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v26);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
            *((_BYTE *)this + 1532) = 0;
            *((_DWORD *)this + 385) = 0;
            *((_QWORD *)this + 193) = TickCount64;
            *((_BYTE *)this + 1560) = 0;
            if ( *((_BYTE *)this + 1874) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB8E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x80070422LL);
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
                  (int)&unk_180333F36);
              result = 0LL;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB82,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v14);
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
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037D248 & 0x100000) != 0 && (v11 & 0x100000) == v11 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180333D44);
    return 1LL;
  }
  return result;
}
