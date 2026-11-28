/*
 * XREFs of NtfsLoadAddOns @ 0x1C0181250
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C0181270 (NtfsInitializeEdpWnfSubscriptions.c)
 *     EfsInitialization @ 0x1C0181314 (EfsInitialization.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( (int)EfsInitialization(DriverObject, Context, Count) >= 0 )
    NtfsInitializeEdpWnfSubscriptions();
}
