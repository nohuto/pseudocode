/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C00BA324
 * Callers:
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 *     IPSecInitializeUpcallModule @ 0x1C0235774 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0235870 (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C0235C9C (IPsecFwdStateInit.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0235DAC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0235E4C (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0235F60 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IdpStateInit @ 0x1C025110C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C025117C (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
