/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C013A2AC
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C013A06C (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B78C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013BE20 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C013A3B4 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeAppSidEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[5] )
    WfpPoolFree(a1 + 5);
  return WfpPoolFree((void **)&v3);
}
