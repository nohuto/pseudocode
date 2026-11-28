/*
 * XREFs of ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150108
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180149A10 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        __int64 a2,
        __int64 *a3)
{
  const GUID *v6; // r9
  __int64 v7; // rdx
  _FILETIME v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // [rsp+30h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  char *v14; // [rsp+60h] [rbp-19h]
  int v15; // [rsp+68h] [rbp-11h]
  int v16; // [rsp+6Ch] [rbp-Dh]
  __int64 *v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  char *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  __int64 v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  __int64 v26; // [rsp+A0h] [rbp+27h]
  int v27; // [rsp+A8h] [rbp+2Fh]
  int v28; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = 0LL;
  v8 = SystemTimeAsFileTime;
  v11 = 0LL;
  *((_FILETIME *)this + 3) = SystemTimeAsFileTime;
  if ( *((_BYTE *)this + 52) )
  {
    v7 = *(_QWORD *)&v8 + a2;
    v11 = *(_QWORD *)&v8 + a2;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v9 = *a3;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v17 = &v11;
    v20 = (char *)this + 40;
    v23 = v9 + 40;
    v26 = v9 + 32;
    v14 = (char *)this + 24;
    v15 = 8;
    v18 = 8;
    v21 = 8;
    v24 = 16;
    v27 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180235DB4,
      (LPCGUID)((char *)this + 24),
      v6,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v7 = v11;
  }
  *((_QWORD *)this + 5) = v7;
  v10 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(this);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      165LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v10);
}
