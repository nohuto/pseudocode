/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C0143500
 * Callers:
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0221AE4 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C02255B0 (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x1C0227340 (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C02295CC (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C022A38C (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C022C230 (IPSecInitializeUpcallModule.c)
 *     IdpStateInit @ 0x1C023083C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0231144 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
