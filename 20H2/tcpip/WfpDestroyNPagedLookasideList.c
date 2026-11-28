/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C014C8D4
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C024AA4C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C048 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0255918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02563E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
