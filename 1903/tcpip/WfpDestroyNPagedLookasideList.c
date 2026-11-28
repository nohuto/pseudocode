/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C0176A9C
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C024B474 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C850 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0255AE8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0256590 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
