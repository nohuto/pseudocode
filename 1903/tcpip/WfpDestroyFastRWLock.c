/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C0177034
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C0246A84 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C024B474 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C850 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0255AE8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0256590 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
