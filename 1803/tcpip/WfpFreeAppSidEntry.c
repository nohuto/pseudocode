/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C0131858
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C0131678 (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C0132B94 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01331B8 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C0131960 (WfpFreeTriggerTimeEntries.c)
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
