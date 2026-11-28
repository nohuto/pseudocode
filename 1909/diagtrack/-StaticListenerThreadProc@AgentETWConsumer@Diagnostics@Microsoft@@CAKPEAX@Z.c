/*
 * XREFs of ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801C0D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::StaticListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *a1)
{
  const GUID *v1; // r9
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  LODWORD(v1) = Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(a1);
  v5 = (int)v1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v9 = 0;
    v7 = &v5;
    v8 = 4;
    TlgWrite(v2, &unk_1802E7CDB, v3, v1, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v1) = v5;
  }
  return (unsigned int)v1;
}
