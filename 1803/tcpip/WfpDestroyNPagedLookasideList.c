/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C0143534
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C022625C (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C02308B8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0231398 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
