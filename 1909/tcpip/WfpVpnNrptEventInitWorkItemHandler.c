/*
 * XREFs of WfpVpnNrptEventInitWorkItemHandler @ 0x1C0169080
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpCreateNrptEventSD @ 0x1C01661D8 (WfpCreateNrptEventSD.c)
 *     WfpNrptSDFree @ 0x1C01671E0 (WfpNrptSDFree.c)
 */

void __fastcall WfpVpnNrptEventInitWorkItemHandler(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  PVOID v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // ebx
  _WORD *v7; // rcx
  __int64 v8; // rax
  NTSTATUS v9; // eax
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+38h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  EventHandle = 0LL;
  v4 = 0LL;
  Object = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  if ( WfpCreateNrptEventSD(&Object) )
  {
    v6 = -1073741670;
    WfpReportSysErrorAsNtStatus(v5, (int)"WfpVpnNrptEventInitWorkItemHandler", -1073741670);
  }
  else
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v14);
    if ( nrptEventSecurity )
      WfpNrptSDFree((void **)Object);
    else
      nrptEventSecurity = (__int64)Object;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v14);
    v7 = *(_WORD **)Context;
    LOWORD(v11) = **(_WORD **)Context - 2;
    WORD1(v11) = *v7;
    v8 = *((_QWORD *)v7 + 1);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v12 = v8;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
    ObjectAttributes.SecurityDescriptor = (PVOID)nrptEventSecurity;
    ObjectAttributes.Length = 48;
    v6 = ZwCreateEvent(&EventHandle, 0xC0000000, &ObjectAttributes, SynchronizationEvent, 0);
    if ( !v6 )
    {
      v9 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, 0LL, 0, &Object, 0LL);
      v4 = Object;
      v6 = v9;
      if ( v9 < 0 )
      {
        ZwClose(EventHandle);
        EventHandle = 0LL;
      }
    }
  }
  *((_QWORD *)Context + 1) = EventHandle;
  *((_QWORD *)Context + 2) = v4;
  *((_DWORD *)Context + 6) = v6;
  KeSetEvent((PRKEVENT)(Context + 32), 0, 0);
}
