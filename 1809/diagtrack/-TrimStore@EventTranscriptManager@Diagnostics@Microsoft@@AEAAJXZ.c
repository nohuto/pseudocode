/*
 * XREFs of ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F5B4
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___::_ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___ @ 0x1800267C8 (wil--details--ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___--_ScopeExitFn__lambda_543e.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180208E88 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18020E9B0 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TrimStore(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // ebp
  int v7; // esi
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::Diagnostics::EventTranscriptManager *v17; // [rsp+38h] [rbp-60h] BYREF
  char v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 *v21; // [rsp+70h] [rbp-28h]
  int v22; // [rsp+78h] [rbp-20h]
  int v23; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = -2LL;
  if ( *((_BYTE *)this + 1492) )
  {
    v17 = this;
    v18 = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 197));
    v4 = 0;
    if ( v3 == 100 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 197), 0LL);
    }
    else
    {
      v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3);
      v2 = v13;
      if ( v13 < 0 )
      {
        v14 = 2502LL;
        goto LABEL_18;
      }
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 198));
    v6 = 0;
    if ( v5 == 100 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 198), 0LL);
LABEL_7:
      v7 = v4 - v6;
      v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 976);
      if ( v8 < 0x80 )
        v8 = 128;
      v9 = (unsigned __int64)v8 << 20;
      v16 = v7 * *((_DWORD *)this + 304);
      Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage(this, v16, v9);
      if ( v16 <= v9 )
      {
        v2 = 0;
      }
      else
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v21 = &v16;
          v22 = 8;
          v23 = 0;
          TlgWrite(v10, &unk_1802BB013, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v2 = Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore((CHAR *)this);
      }
      goto LABEL_20;
    }
    v13 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
    v2 = v13;
    if ( v13 >= 0 )
      goto LABEL_7;
    v14 = 2513LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_20:
    wil::details::ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___::_ScopeExitFn__lambda_543ec170506f3a0959f35520e6607237___((__int64)&v17);
    return v2;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)0x8000FFFFLL);
  return v2;
}
