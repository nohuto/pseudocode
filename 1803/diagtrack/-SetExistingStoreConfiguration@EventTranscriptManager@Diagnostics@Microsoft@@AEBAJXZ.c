/*
 * XREFs of ?SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801B342C
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  int v4; // edi
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  LPCSTR psz[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD pData[2]; // [rsp+40h] [rbp-40h] BYREF
  char v9; // [rsp+50h] [rbp-30h]
  _BYTE v10[16]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  psz[1] = (LPCSTR)-2LL;
  if ( *((_BYTE *)this + 1475) )
  {
    psz[0] = 0LL;
    pData[0] = this;
    pData[1] = psz;
    v9 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 6) + 440LL))(
           *((_QWORD *)this + 185),
           "PRAGMA journal_size_limit = 0;",
           0LL,
           0LL,
           psz);
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3);
    if ( v4 >= 0 )
    {
      v4 = 0;
    }
    else if ( (unsigned int)hProvider > 2
           && (qword_1802D0100 & 0x100000) != 0
           && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, psz[0]);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238FC0, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 6) + 464LL))(psz[0]);
    return (unsigned int)v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
