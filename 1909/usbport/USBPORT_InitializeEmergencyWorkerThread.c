/*
 * XREFs of USBPORT_InitializeEmergencyWorkerThread @ 0x1C0042830
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_AllocateIrpWorkItem @ 0x1C00425E4 (USBPORT_AllocateIrpWorkItem.c)
 */

__int64 USBPORT_InitializeEmergencyWorkerThread()
{
  NTSTATUS v0; // edi
  _BYTE *IrpWorkItem; // rax
  int v2; // ebx
  PVOID *v3; // rsi
  NTSTATUS v4; // eax
  HANDLE v5; // rcx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  v0 = 0;
  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeWaitForSingleObject(&EmergencyWorkerThreadEvent, Executive, 0, 0, 0LL);
  if ( !EmergencyWorkerThreadCreated )
  {
    if ( !EmergencyWorkItem )
    {
      IrpWorkItem = USBPORT_AllocateIrpWorkItem();
      EmergencyWorkItem = (__int64)IrpWorkItem;
      if ( !IrpWorkItem )
      {
        v0 = -1073741670;
        goto LABEL_12;
      }
      IrpWorkItem[24] = 1;
      KeInitializeQueue(&EmergencyWorkQueue, 0);
      qword_1C004B5B8 = (__int64)&DeferredIrps;
      DeferredIrps = (__int64)&DeferredIrps;
      KeInitializeSpinLock(&DeferredIrpsSpinLock);
    }
    v2 = 0;
    v3 = (PVOID *)&EmergencyWorkerThread;
    do
    {
      if ( !*v3 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 512;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v0 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, USBPORT_WorkerStart, 0LL);
        if ( v0 < 0 )
          break;
        v4 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
        v5 = ThreadHandle;
        v0 = v4;
        *v3 = Object;
        ZwClose(v5);
        if ( v0 < 0 )
          break;
      }
      ++v2;
      ++v3;
    }
    while ( !v2 );
    EmergencyWorkerThreadCreated = v2 == 1;
  }
LABEL_12:
  KeSetEvent(&EmergencyWorkerThreadEvent, 0, 0);
  return (unsigned int)v0;
}
