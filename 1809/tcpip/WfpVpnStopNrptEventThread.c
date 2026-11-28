/*
 * XREFs of WfpVpnStopNrptEventThread @ 0x1C01680D0
 * Callers:
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C0168150 (WfpVpnUninitNrptTriggerInternal.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpVpnStopNrptEventThread(HANDLE Handle, __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 1;
  KeSetEvent(*(PRKEVENT *)(a2 + 32), 0, 0);
  ZwWaitForSingleObject(Handle, 0, 0LL);
  ObfDereferenceObject(*(PVOID *)(a2 + 32));
  ZwClose(*(HANDLE *)(a2 + 40));
  return ZwClose(Handle);
}
