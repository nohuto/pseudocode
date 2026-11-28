/*
 * XREFs of ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1801AE4AC
 * Callers:
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AB1BC (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1801ACD10 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1801AD1EC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADE88 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087BFC (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_acfa9a7489111b8e09eb7502c5124d80_::operator() @ 0x1801ABA88 (_lambda_acfa9a7489111b8e09eb7502c5124d80_--operator().c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B38E0 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B3B18 (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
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
  if ( !*((_BYTE *)this + 1476) )
  {
    v6 = -2147418113;
    v7 = 2240LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !*((_BYTE *)this + 1204) )
  {
    v6 = -2147018195;
    v7 = 2241LL;
    goto LABEL_3;
  }
  LOBYTE(a2) = 0;
  TickCount64 = 0LL;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
  {
    if ( v4 )
      goto LABEL_13;
    if ( Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                        + 1)) )
    {
LABEL_10:
      if ( !*((_BYTE *)this + 1232) && !(_BYTE)a2 && *((_DWORD *)this + 303) <= *((_DWORD *)this + 298) )
        return 1LL;
      goto LABEL_13;
    }
  }
  TickCount64 = GetTickCount64();
  v10 = TickCount64 - *((_QWORD *)this + 152);
  a2 = (v10 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  LOBYTE(a2) = v10 / 0x3E8 >= *((unsigned int *)this + 299);
  if ( !v4 )
    goto LABEL_10;
LABEL_13:
  if ( *((_BYTE *)this + 1204) && *((_DWORD *)this + 303) )
  {
    if ( !a3 )
    {
      v11 = Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory(this);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    v16 = this;
    v17 = 1;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 187), a2);
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
    v12 = v14;
    if ( v14 >= 0 )
    {
      *((_BYTE *)this + 1204) = 0;
      *((_DWORD *)this + 303) = 0;
      *((_QWORD *)this + 152) = TickCount64;
      *((_BYTE *)this + 1232) = 0;
      if ( a3 || (v14 = Microsoft::Diagnostics::EventTranscriptManager::TrimStore(this), v12 = v14, v14 >= 0) )
      {
        v12 = 0;
        goto LABEL_26;
      }
      v15 = 2285LL;
    }
    else
    {
      v15 = 2275LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_26:
    v17 = 0;
    lambda_acfa9a7489111b8e09eb7502c5124d80_::operator()(&v16);
    return v12;
  }
  return 1LL;
}
