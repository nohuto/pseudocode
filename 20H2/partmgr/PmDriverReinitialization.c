/*
 * XREFs of PmDriverReinitialization @ 0x1C001DE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PmDriverReinitialization(struct _DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  *(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 165LL) = 0;
}
