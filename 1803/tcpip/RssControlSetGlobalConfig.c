/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C0211DE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     RssQueueUpdateAllAdapters @ 0x1C023418C (RssQueueUpdateAllAdapters.c)
 */

ULONG __fastcall RssControlSetGlobalConfig(__int64 a1, __int64 a2, __int64 a3, const GUID *a4)
{
  ULONG result; // eax
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v6[5]; // [rsp+38h] [rbp-40h] BYREF
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  LOBYTE(a2) = a1;
  if ( RssGloballyEnabled != (_BYTE)a1 )
  {
    RssGloballyEnabled = a1;
    if ( hProvider > 5u && (qword_1C01E18A0 & 0x200000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
      {
        v5 = (unsigned __int8)a1;
        v6[4] = &v5;
        v8 = 0;
        v7 = 4;
        result = TlgWrite(
                   (TraceLoggingHProvider)&hProvider,
                   &unk_1C01B71FA,
                   (LPCGUID)0x200000000000LL,
                   a4,
                   3u,
                   (EVENT_DATA_DESCRIPTOR *)v6);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x400000) != 0 )
      result = McTemplateK0qqq(
                 (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                 &RSS_CONFIGURATION_CHANGE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 0,
                 0,
                 1004 - (RssGloballyEnabled != 0));
    if ( RssPagesLocked )
      return RssQueueUpdateAllAdapters(a1, a2);
  }
  return result;
}
