/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C02374F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     RssQueueUpdateAllAdapters @ 0x1C025A068 (RssQueueUpdateAllAdapters.c)
 */

void __fastcall RssControlSetGlobalConfig(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  LOBYTE(a4) = a1;
  if ( RssGloballyEnabled != (_BYTE)a1 )
  {
    RssGloballyEnabled = a1;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v8 = 0;
      v4 = (unsigned __int8)a4;
      v6 = &v4;
      v7 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2E09, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x40) != 0 )
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        1004 - (RssGloballyEnabled != 0));
    if ( RssPagesLocked )
      RssQueueUpdateAllAdapters(a1, a2, a3, a4);
  }
}
