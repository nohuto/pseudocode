/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015BCD0
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  void *v1; // rsp
  signed int v2; // eax
  const GUID *v3; // r8
  unsigned __int64 v4; // r9
  char *v5[2]; // [rsp+30h] [rbp-10D8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+40h] [rbp-10C8h] BYREF
  _BYTE pData[32]; // [rsp+10C0h] [rbp-48h] BYREF
  char **v8; // [rsp+10E0h] [rbp-28h]
  int v9; // [rsp+10E8h] [rbp-20h]
  int v10; // [rsp+10ECh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1108h] [rbp+0h]

  v1 = alloca(4360LL);
  v5[1] = (char *)-2LL;
  try
  {
    LODWORD(v5[0]) = 0;
    memset_0(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid;
    v2 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
    v4 = (unsigned int)v2;
    if ( v2 > 0 )
      v4 = (unsigned __int16)v2 | 0x80070000;
    LODWORD(v5[0]) = v4;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
    {
      v8 = v5;
      v9 = 4;
      v10 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023646F, v3, (LPCGUID)v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v4 = LODWORD(v5[0]);
    }
    if ( (v4 & 0x80000000) != 0LL && (_DWORD)v4 != -2147024662 && (_DWORD)v4 != -2147020695 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        459LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1CE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v4);
  }
}
