/*
 * XREFs of ?SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020F128
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AF34 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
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
  if ( *((_BYTE *)this + 1491) )
  {
    psz[0] = 0LL;
    pData[0] = this;
    pData[1] = psz;
    v9 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL))(
           *((_QWORD *)this + 187),
           "PRAGMA journal_size_limit = 0;",
           0LL,
           0LL,
           psz);
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3);
    if ( v4 >= 0 )
    {
      v4 = 0;
    }
    else if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, psz[0]);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB220, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
    return (unsigned int)v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x701,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
