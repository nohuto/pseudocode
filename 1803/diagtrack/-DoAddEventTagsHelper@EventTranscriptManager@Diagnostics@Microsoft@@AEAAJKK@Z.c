/*
 * XREFs of ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1801ACF9C
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1801ACD10 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_91af3bcef52d62818a8d1b52e6c2919e_::operator() @ 0x1801ABA34 (_lambda_91af3bcef52d62818a8d1b52e6c2919e_--operator().c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v15; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v17; // [rsp+40h] [rbp-29h] BYREF
  char v18; // [rsp+48h] [rbp-21h]
  __int64 v19; // [rsp+50h] [rbp-19h]
  _BYTE pData[32]; // [rsp+60h] [rbp-9h] BYREF
  int *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]
  unsigned int *v24; // [rsp+90h] [rbp+27h]
  int v25; // [rsp+98h] [rbp+2Fh]
  int v26; // [rsp+9Ch] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = -2LL;
  v16 = a2;
  v15 = a3;
  if ( *((_BYTE *)this + 1476) )
  {
    v17 = this;
    v18 = 1;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 6) + 32LL))(
           *((_QWORD *)this + 190),
           1LL,
           a2);
    v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 6) + 32LL))(
             *((_QWORD *)this + 190),
             2LL,
             v15);
      v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v8);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 752LL))(*((_QWORD *)this + 190));
        if ( v9 == 13 )
        {
          if ( (unsigned int)hProvider > 2
            && (qword_1802D0100 & 0x100000) != 0
            && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
          {
            v21 = (int *)&v16;
            v22 = 4;
            v23 = 0;
            v24 = &v15;
            v25 = 4;
            v26 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802391ED, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v4 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 1483LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                 (const char *)0x10DA);
          goto LABEL_21;
        }
        v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
        v4 = v6;
        if ( v6 >= 0 )
        {
          if ( (unsigned int)hProvider > 5
            && (qword_1802D0100 & 0x100000) != 0
            && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
          {
            v21 = (int *)&v16;
            v22 = 4;
            v23 = 0;
            v24 = &v15;
            v25 = 4;
            v26 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023919D, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v4 = 0;
          goto LABEL_21;
        }
        v7 = 1486LL;
      }
      else
      {
        v7 = 1471LL;
      }
    }
    else
    {
      v7 = 1470LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_21:
    v18 = 0;
    lambda_91af3bcef52d62818a8d1b52e6c2919e_::operator()(&v17);
    return v4;
  }
  v4 = -2147023834;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x80070426LL);
  return v4;
}
