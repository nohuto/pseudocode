/*
 * XREFs of IPSecServiceWorkItems @ 0x1C024F340
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0176AB8 (WfpFreeToNPagedLookAsideList.c)
 */

void __fastcall IPSecServiceWorkItems(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edi
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C020B100, &LockHandle);
    if ( (__int64 *)qword_1C020B108 == &qword_1C020B108 )
    {
      dword_1C020B11C = 0;
      v3 = 1;
    }
    else
    {
      v2 = (PVOID)qword_1C020B110;
      if ( *(__int64 **)qword_1C020B110 != &qword_1C020B108
        || (v4 = *(_QWORD **)(qword_1C020B110 + 8), *v4 != qword_1C020B110) )
      {
        __fastfail(3u);
      }
      qword_1C020B110 = *(_QWORD *)(qword_1C020B110 + 8);
      *v4 = &qword_1C020B108;
      --dword_1C020B118;
      v7 = v2;
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_1C020C104);
    v2 = v7;
  }
}
