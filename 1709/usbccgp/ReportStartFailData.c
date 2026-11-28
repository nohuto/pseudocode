/*
 * XREFs of ReportStartFailData @ 0x1C0010FC4
 * Callers:
 *     StartParentFdo @ 0x1C0020160 (StartParentFdo.c)
 * Callees:
 *     memmove @ 0x1C000C200 (memmove.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     WaitForSignal @ 0x1C001F040 (WaitForSignal.c)
 */

void __fastcall ReportStartFailData(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int v3; // esi
  PVOID PoolWithTag; // rax
  void *v5; // rdi
  PIRP v6; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v1 = *(unsigned int **)(a1 + 1144);
  if ( v1 )
  {
    v3 = *v1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, *v1, 0x43627355u);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v3);
      memmove(v5, *(const void **)(a1 + 1144), v3);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6 = IoBuildDeviceIoControlRequest(
             0x22002Bu,
             *(PDEVICE_OBJECT *)(a1 + 40),
             0LL,
             0,
             0LL,
             0,
             1u,
             &Event,
             &IoStatusBlock);
      if ( v6 )
      {
        v6->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v5;
        if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v6) == 259 )
          WaitForSignal(&Event);
      }
      ExFreePoolWithTag(v5, 0x43627355u);
    }
  }
}
