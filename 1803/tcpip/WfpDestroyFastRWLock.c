/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C01440C0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C021A544 (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C02213F0 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C022625C (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C02308B8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0231398 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
