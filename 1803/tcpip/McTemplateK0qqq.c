/*
 * XREFs of McTemplateK0qqq @ 0x1C013DAB4
 * Callers:
 *     EQoSpReportUrlApplicationCollision @ 0x1C013CD60 (EQoSpReportUrlApplicationCollision.c)
 *     RssControlAddInterface @ 0x1C02113E0 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0211DE0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C0212AB4 (RssQueryInterfacePortInformation.c)
 *     RssQueryPortRssInfo @ 0x1C0212F08 (RssQueryPortRssInfo.c)
 *     RssRefreshPortPresence @ 0x1C0213198 (RssRefreshPortPresence.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0213748 (RssUpdateAdapterProcessorInfo.c)
 *     RssUpdateAdapter @ 0x1C02353B8 (RssUpdateAdapter.c)
 *     RssRundown @ 0x1C0235BD0 (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

ULONG __stdcall McTemplateK0qqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *Activity,
        const unsigned int Arg0,
        const unsigned int Arg1,
        const unsigned int Arg2)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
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
  return McGenEventWriteKM(&Context->RegistrationHandle, Descriptor, Activity, 4u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
