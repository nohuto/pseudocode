/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C017502C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C02471D8 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C0248578 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0251AB8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0252514 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
