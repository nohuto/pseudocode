/*
 * XREFs of NtfsLoadAddOns @ 0x1C01A59E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C01A5A00 (NtfsInitializeEdpWnfSubscriptions.c)
 *     EfsInitialization @ 0x1C01A5AA8 (EfsInitialization.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( (int)EfsInitialization(DriverObject, Context, Count) >= 0 )
    NtfsInitializeEdpWnfSubscriptions();
}
