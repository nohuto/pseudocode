/*
 * XREFs of WfpDestroyFastRWLock @ 0x1C014D664
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 *     IPSecDestroySa @ 0x1C023E820 (IPSecDestroySa.c)
 *     IPSecDestroyItomIfdb @ 0x1C024593C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownTunnelModule @ 0x1C024AA4C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C048 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0255918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02563E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  NdisFreeRWLock(*a1);
  *a1 = 0LL;
}
