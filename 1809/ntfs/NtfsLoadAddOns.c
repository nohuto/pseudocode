/*
 * XREFs of NtfsLoadAddOns @ 0x1C01836B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C01836D0 (NtfsInitializeEdpWnfSubscriptions.c)
 *     EfsInitialization @ 0x1C0183774 (EfsInitialization.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( (int)EfsInitialization(DriverObject, Context, Count) >= 0 )
    NtfsInitializeEdpWnfSubscriptions();
}
