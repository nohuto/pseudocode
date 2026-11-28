/*
 * XREFs of ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9D60
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801A2770 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801A5F90 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AB678 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(_FILETIME *this, __int64 a2, __int64 *a3)
{
  const GUID *v6; // r9
  _FILETIME v7; // rcx
  const GUID *v8; // r8
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // eax
  const GUID *v12; // [rsp+30h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  char pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  const GUID **v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  _FILETIME *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  __int64 v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  int v26; // [rsp+9Ch] [rbp+23h]
  __int64 v27; // [rsp+A0h] [rbp+27h]
  int v28; // [rsp+A8h] [rbp+2Fh]
  int v29; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 0LL;
  v7 = SystemTimeAsFileTime;
  v12 = 0LL;
  this[3] = SystemTimeAsFileTime;
  if ( LOBYTE(this[6].dwHighDateTime) )
  {
    v6 = (const GUID *)(*(_QWORD *)&v7 + a2);
    v12 = (const GUID *)(*(_QWORD *)&v7 + a2);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v10 = *a3;
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v18 = &v12;
    v21 = this + 5;
    v24 = v10 + 36;
    v27 = v10 + 24;
    v15 = v9;
    v16 = 8;
    v19 = 8;
    v22 = 8;
    v25 = 16;
    v28 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0353, v8, v6, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = v12;
  }
  this[5] = (_FILETIME)v6;
  v11 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)this);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      163LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
}
