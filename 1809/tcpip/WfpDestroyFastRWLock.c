/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C01755AC
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C023BBEC (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C024281C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C02471D8 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C0248578 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0251AB8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0252514 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
