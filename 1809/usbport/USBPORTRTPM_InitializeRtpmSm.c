/*
 * XREFs of USBPORTRTPM_InitializeRtpmSm @ 0x1C001AAC4
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C001A654 (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0018AB0 (USBPORT_AllocateWorkItem.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORTRTPM_InitializeRtpmSm(_QWORD *IoObject)
{
  ULONG_PTR v1; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  v1 = IoObject[8];
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v1 += 6136LL;
  memset((void *)v1, 0, 0x3E0uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 840));
  *(_DWORD *)(v1 + 856) = 0;
  *(_DWORD *)(v1 + 928) = 0;
  *(_QWORD *)(v1 + 968) = IoObject;
  *(_DWORD *)(v1 + 852) = 2000;
  *(_DWORD *)(v1 + 944) = 2000;
  *(_QWORD *)(v1 + 936) = RTPMStateTable;
  WorkItem = USBPORT_AllocateWorkItem(IoObject, 1);
  *(_QWORD *)(v1 + 984) = WorkItem;
  return WorkItem == 0LL ? 0xC000009A : 0;
}
