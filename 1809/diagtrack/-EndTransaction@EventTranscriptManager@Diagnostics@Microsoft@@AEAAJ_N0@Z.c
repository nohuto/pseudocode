/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4
 * Callers:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802066C0 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180207C00 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802080F0 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180208D34 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___::_ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___ @ 0x1800269A8 (wil--details--ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___--_ScopeExitFn__lambda_df61.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A0800 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F5B4 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F7DC (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        char a3)
{
  char v4; // di
  unsigned int v6; // ebx
  __int64 v7; // rdx
  ULONGLONG TickCount64; // rbp
  ULONGLONG v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  Microsoft::Diagnostics::EventTranscriptManager *v16; // [rsp+28h] [rbp-20h] BYREF
  char v17; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  if ( !*((_BYTE *)this + 1492) )
  {
    v6 = -2147418113;
    v7 = 2365LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !*((_BYTE *)this + 1212) )
  {
    v6 = -2147018195;
    v7 = 2366LL;
    goto LABEL_3;
  }
  LOBYTE(a2) = 0;
  TickCount64 = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
  {
    if ( v4 )
      goto LABEL_13;
    if ( Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(xmmword_180344FF0) )
    {
LABEL_10:
      if ( !*((_BYTE *)this + 1240) && !(_BYTE)a2 && *((_DWORD *)this + 305) <= *((_DWORD *)this + 300) )
        return 1LL;
      goto LABEL_13;
    }
  }
  TickCount64 = GetTickCount64();
  v10 = TickCount64 - *((_QWORD *)this + 153);
  a2 = (v10 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  LOBYTE(a2) = v10 / 0x3E8 >= *((unsigned int *)this + 301);
  if ( !v4 )
    goto LABEL_10;
LABEL_13:
  if ( *((_BYTE *)this + 1212) && *((_DWORD *)this + 305) )
  {
    if ( !a3 )
    {
      v11 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x957,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    v16 = this;
    v17 = 1;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 189), a2);
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
    v12 = v14;
    if ( v14 >= 0 )
    {
      *((_BYTE *)this + 1212) = 0;
      *((_DWORD *)this + 305) = 0;
      *((_QWORD *)this + 153) = TickCount64;
      *((_BYTE *)this + 1240) = 0;
      if ( a3 || (v14 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this), v12 = v14, v14 >= 0) )
      {
        v12 = 0;
        goto LABEL_26;
      }
      v15 = 2410LL;
    }
    else
    {
      v15 = 2400LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_26:
    wil::details::ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___::_ScopeExitFn__lambda_df6179ac8e8637e04e32b2565f6e6c34___((__int64)&v16);
    return v12;
  }
  return 1LL;
}
