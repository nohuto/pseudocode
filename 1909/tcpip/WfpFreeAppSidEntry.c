/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C01668D0
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C0166698 (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016817C (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C01669D8 (WfpFreeTriggerTimeEntries.c)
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
