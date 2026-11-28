/*
 * XREFs of ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180165D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::StaticListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *a1)
{
  __int64 result; // rax
  const GUID *v2; // r9
  unsigned int v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  result = Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(a1);
  v3 = result;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v7 = 0;
    v5 = &v3;
    v6 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236CBC, (LPCGUID)0x8000, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v3;
  }
  return result;
}
