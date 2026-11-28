/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C01397CC
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C013958C (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C013ACAC (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013B340 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C01398D4 (WfpFreeTriggerTimeEntries.c)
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
