/*
 * XREFs of NtfsLoadAddOns @ 0x1C0165930
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C0165950 (NtfsInitializeEdpWnfSubscriptions.c)
 *     EfsInitialization @ 0x1C01659E4 (EfsInitialization.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( (int)EfsInitialization(DriverObject, Context, Count) >= 0 )
    NtfsInitializeEdpWnfSubscriptions();
}
