/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C014BE34
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0248A4C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024A048 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0253918 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C02543E0 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
