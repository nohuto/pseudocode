/*
 * XREFs of sub_1C0015EF0 @ 0x1C0015EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0015EF0(PDEVICE_OBJECT DeviceObject, PIRP *Context)
{
  IofCompleteRequest(Context[2], 0);
  IoFreeWorkItem(Context[1]);
  ExFreePoolWithTag(Context, 0);
}
