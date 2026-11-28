/*
 * XREFs of WfpFreeFilePathEntry @ 0x1C0165490
 * Callers:
 *     WfpDestroyFilePathTable @ 0x1C0165348 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016607C (WfpSetVpnTriggerFilePaths.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0166BD8 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C016555C (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeFilePathEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[6] )
    WfpPoolFree(a1 + 6);
  return WfpPoolFree((void **)&v3);
}
