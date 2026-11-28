/*
 * XREFs of ?SetExistingStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802209B8
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021ACD0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int v3; // eax
  int v4; // edi
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  LPCSTR psz[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD pData[2]; // [rsp+40h] [rbp-48h] BYREF
  char v9; // [rsp+50h] [rbp-38h]
  _BYTE v10[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  psz[1] = (LPCSTR)-2LL;
  if ( *((_BYTE *)this + 1715) )
  {
    psz[0] = 0LL;
    pData[0] = this;
    pData[1] = psz;
    v9 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD, _QWORD, LPCSTR *))(*((_QWORD *)this + 7) + 440LL))(
           *((_QWORD *)this + 215),
           "PRAGMA journal_size_limit = 0;",
           0LL,
           0LL,
           psz);
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v3, *((struct sqlite3 **)this + 215));
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
      return 0LL;
    }
    else
    {
      if ( hProvider > 2u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, psz[0]);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3400, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      (*(void (__fastcall **)(LPCSTR))(*((_QWORD *)this + 7) + 464LL))(psz[0]);
      return (unsigned int)v4;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
