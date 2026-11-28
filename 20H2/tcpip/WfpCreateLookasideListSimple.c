/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C014C89C
 * Callers:
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02460C0 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0249D1C (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x1C024BBD4 (IPsecFwdStateInit.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024E080 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024EED8 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C0250ED8 (IPSecInitializeUpcallModule.c)
 *     IdpStateInit @ 0x1C025589C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0256138 (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
