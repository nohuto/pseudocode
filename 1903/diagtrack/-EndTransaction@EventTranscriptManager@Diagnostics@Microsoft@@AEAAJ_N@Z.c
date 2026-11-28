/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180216150
 * Callers:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211B60 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18021364C (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180213CEC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___ @ 0x18001EE84 (wil--details--lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___--_lambda_call__lambda_4510.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008D514 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180220F70 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022124C (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  __int64 result; // rax
  ULONGLONG TickCount64; // rsi
  bool v8; // dl
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  int v14; // eax
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v18; // [rsp+28h] [rbp-20h] BYREF
  char v19; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*((_BYTE *)this + 1436) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80071A2DLL);
    return 2147949101LL;
  }
  TickCount64 = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0, 0LL, 0LL) )
    goto LABEL_8;
  if ( a2 )
    goto LABEL_12;
  if ( !Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(xmmword_1803812E0) )
  {
LABEL_8:
    TickCount64 = GetTickCount64();
    v9 = *((unsigned int *)this + 357);
    v8 = (TickCount64 - *((_QWORD *)this + 181)) / 0x3E8 >= v9;
    if ( a2 )
      goto LABEL_12;
  }
  if ( !*((_BYTE *)this + 1464) && !v8 )
  {
    v10 = *((_DWORD *)this + 356);
    if ( *((_DWORD *)this + 361) <= v10 )
      return 1LL;
  }
LABEL_12:
  if ( !*((_BYTE *)this + 1436) || !*((_DWORD *)this + 361) )
    return 1LL;
  if ( *((_BYTE *)this + 1714) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB55,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004004LL);
    return 2147500036LL;
  }
  else
  {
    try
    {
      v11 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v18 = this;
        v19 = 1;
        if ( *((_BYTE *)this + 1714) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB5E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x80004004LL);
          wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___((__int64)&v18);
          result = 2147500036LL;
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 217));
          v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  this,
                  v14,
                  *((struct sqlite3 **)this + 215));
          v16 = v15;
          if ( v15 >= 0 )
          {
            *((_BYTE *)this + 1436) = 0;
            *((_DWORD *)this + 361) = 0;
            *((_QWORD *)this + 181) = TickCount64;
            *((_BYTE *)this + 1464) = 0;
            if ( *((_BYTE *)this + 1714) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xB67,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)0x80004004LL);
              wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___((__int64)&v18);
              result = 2147500036LL;
            }
            else
            {
              v17 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2920LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  (const char *)(unsigned int)v17);
              wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___((__int64)&v18);
              result = 0LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB5F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v15);
            wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___((__int64)&v18);
            result = v16;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB56,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        result = v12;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB6D,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v13);
    }
  }
  return result;
}
