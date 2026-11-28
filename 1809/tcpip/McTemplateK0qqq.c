/*
 * XREFs of McTemplateK0qqq @ 0x1C016FA70
 * Callers:
 *     EQoSpReportUrlApplicationCollision @ 0x1C016ECE4 (EQoSpReportUrlApplicationCollision.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02286A0 (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1C0228DA4 (RssQueryPortRssInfo.c)
 *     RssControlSetGlobalConfig @ 0x1C0233480 (RssControlSetGlobalConfig.c)
 *     RssQueryInterfacePortInformation @ 0x1C0233714 (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x1C0233988 (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02542D0 (RssRundown.c)
 *     RssUpdateAdapter @ 0x1C02546EC (RssUpdateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __stdcall McTemplateK0qqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1,
        const unsigned int Arg2)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  const unsigned int *p_Arg1; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  const unsigned int *p_Arg2; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  unsigned int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = Arg0;
  v8 = &v14;
  p_Arg1 = &Arg1;
  p_Arg2 = &Arg2;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite(Context, Descriptor, Activity, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
