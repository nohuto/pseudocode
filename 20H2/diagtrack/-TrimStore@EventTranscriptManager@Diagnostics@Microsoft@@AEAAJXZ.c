/*
 * XREFs of ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180145E98
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800E17C8 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800050D4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180020FC8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180146110 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C064 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TrimStore(struct sqlite3_stmt ***this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edi
  unsigned int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  __int64 *v16[3]; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v17[3]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v18[3]; // [rsp+60h] [rbp-48h] BYREF
  char v19; // [rsp+78h] [rbp-30h]
  _QWORD v20[3]; // [rsp+80h] [rbp-28h] BYREF
  char v21; // [rsp+98h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int64 v23; // [rsp+B0h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 1876) )
  {
    if ( *((_BYTE *)this + 1874) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80070422LL);
      return 2147943458LL;
    }
    else
    {
      try
      {
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v16,
          *this[246],
          *((_DWORD *)this[246] + 2));
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v16, (__int64)v18);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v16);
        if ( v19 )
        {
          v6 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v18, v3, v4);
          Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
            (Microsoft::Diagnostics::SqliteBoundStatement *)v17,
            *this[247],
            *((_DWORD *)this[247] + 2));
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v20);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v17);
          if ( v21 )
          {
            v9 = v6 - Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v20, v7, v8);
            v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 162));
            if ( v10 < 0x80 )
              v10 = 128;
            v11 = (unsigned __int64)v10 << 20;
            v12 = v9 * *((_DWORD *)this + 384);
            Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v12,
              v11);
            if ( v12 <= v11 )
            {
              if ( v21 )
                std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
              if ( v19 )
                std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
              result = 0LL;
            }
            else
            {
              if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
              {
                v23 = v12;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                  (__int64)&CallbackContext,
                  byte_180333D7F,
                  v13,
                  v14,
                  (__int64)&v23);
              }
              v15 = Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore((Microsoft::Diagnostics::EventTranscriptManager *)this);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
              std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v18);
              result = v15;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBE9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v20);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v18);
            result = 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v18);
          result = 2147549183LL;
        }
      }
      catch ( ... )
      {
        LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0xC00,
                         (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                         v5);
        return (unsigned int)v23;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBE2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  return result;
}
