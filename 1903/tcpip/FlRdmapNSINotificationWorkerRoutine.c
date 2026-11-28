/*
 * XREFs of FlRdmapNSINotificationWorkerRoutine @ 0x1C01B7750
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B76E0 (FlRdmapLogInterfaceEvent.c)
 */

void __fastcall FlRdmapNSINotificationWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rsi
  char v4; // al
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // r15
  int v7; // ecx
  char v8; // dl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[8]; // [rsp+40h] [rbp-40h] BYREF
  bool v11; // [rsp+B8h] [rbp+38h] BYREF
  int v12; // [rsp+C0h] [rbp+40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v10, 0, sizeof(v10));
  v3 = *((_QWORD *)Context + 4);
  v12 = 0;
  v11 = 0;
  v4 = RoReferenceEx((volatile signed __int32 *)(v3 + 232));
  v5 = (KSPIN_LOCK *)(Context + 40);
  if ( !v4 )
  {
    KeAcquireInStackQueuedSpinLock(v5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
      ;
    *((_DWORD *)Context + 37) &= ~0x100u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_18;
  }
  v6 = *(_QWORD *)(v3 + 224);
  v12 = *((_DWORD *)Context + 234);
  v10[0] = *(_QWORD *)v6;
  v10[2] = &v12;
  v10[5] = &v11;
  LODWORD(v10[7]) = *((_DWORD *)Context + 244);
  LOWORD(v10[1]) = 0;
  LODWORD(v10[3]) = 4;
  LODWORD(v10[4]) = 1;
  v10[6] = 1LL;
  KeAcquireInStackQueuedSpinLock(v5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  while ( 1 )
  {
    v7 = *((_DWORD *)Context + 37);
    v11 = (v7 & 0x86) == 0x80;
    if ( (v7 & 0x200) == 0 )
      break;
    HIDWORD(v10[1]) = 1;
    *((_DWORD *)Context + 37) = v7 & 0xFFFFFDFF;
    v8 = 9;
LABEL_13:
    FlRdmapLogInterfaceEvent((__int64)Context, v8, 0);
    *((_DWORD *)Context + 37) &= ~0x800u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v10);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
    while ( *((_DWORD *)Context + 12) )
      ;
  }
  if ( (v7 & 0x400) != 0 )
  {
    HIDWORD(v10[1]) = 2;
    *((_DWORD *)Context + 37) = v7 & 0xFFFFFBFF;
    v8 = 10;
    goto LABEL_13;
  }
  if ( (v7 & 0x800) != 0 )
  {
    HIDWORD(v10[1]) = 0;
    v8 = 11;
    goto LABEL_13;
  }
  *((_DWORD *)Context + 37) = v7 & 0xFFFFFEFF;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 232), 0xFFFFFFFE) == 3 )
  {
    *(_QWORD *)(v3 + 224) = 0LL;
    NmrClientDetachProviderComplete(*(HANDLE *)(v6 + 16));
  }
LABEL_18:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface(Context);
}
