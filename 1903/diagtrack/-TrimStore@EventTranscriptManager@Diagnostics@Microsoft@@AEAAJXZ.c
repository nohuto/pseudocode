/*
 * XREFs of ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180220F70
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180216150 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___ @ 0x18001EF64 (wil--details--lambda_call__lambda_6accc3eaada997839298fc2f8563433e___--_lambda_call__lambda_6acc.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180215BF0 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180220210 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  int v3; // eax
  int v4; // esi
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  int v8; // eax
  int v9; // r14d
  int v10; // eax
  unsigned int v11; // edi
  int v12; // esi
  unsigned int v13; // eax
  unsigned __int64 v14; // rdi
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int v18; // ebx
  unsigned __int64 v19; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v20; // [rsp+38h] [rbp-60h] BYREF
  char v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 *v24; // [rsp+70h] [rbp-28h]
  int v25; // [rsp+78h] [rbp-20h]
  int v26; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v22 = -2LL;
  if ( !*((_BYTE *)this + 1716) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBBE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 1714) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBBF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80004004LL);
    return 2147500036LL;
  }
  try
  {
    v20 = this;
    v21 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 225));
    v4 = 0;
    if ( v3 == 100 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 225), 0LL);
    }
    else
    {
      v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
             this,
             v3,
             *((struct sqlite3 **)this + 215));
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v5);
        wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___((__int64)&v20);
        return v6;
      }
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 226));
    v9 = 0;
    if ( v8 == 100 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 226), 0LL);
LABEL_13:
      v12 = v4 - v9;
      v13 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1200);
      if ( v13 < 0x80 )
        v13 = 128;
      v14 = (unsigned __int64)v13 << 20;
      v19 = v12 * *((_DWORD *)this + 360);
      Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(this, v19, v14);
      if ( v19 <= v14 )
      {
        wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___((__int64)&v20);
        return 0LL;
      }
      else
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v24 = &v19;
          v25 = 8;
          v26 = 0;
          TlgWrite(v15, &unk_1802E322F, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v18 = Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore(this);
        wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___((__int64)&v20);
        return v18;
      }
    }
    v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v8,
            *((struct sqlite3 **)this + 215));
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_13;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBDB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v10);
    wil::details::lambda_call__lambda_6accc3eaada997839298fc2f8563433e___::_lambda_call__lambda_6accc3eaada997839298fc2f8563433e___((__int64)&v20);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBF2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v7);
  }
  return result;
}
