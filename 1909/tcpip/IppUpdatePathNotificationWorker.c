/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C017E610
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017E450 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi
  bool v4; // zf

  v3 = (__int64)Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), (_QWORD *)v3);
  v4 = *(_DWORD *)(v3 + 80) == 0;
  *(_DWORD *)(v3 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 80), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v3);
    FsbFree(v3);
  }
}
