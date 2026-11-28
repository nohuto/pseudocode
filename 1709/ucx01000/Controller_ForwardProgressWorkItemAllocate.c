/*
 * XREFs of Controller_ForwardProgressWorkItemAllocate @ 0x1C00114A8
 * Callers:
 *     Controller_ForwardProgressWorkItemAllocateFromHub @ 0x1C0011450 (Controller_ForwardProgressWorkItemAllocateFromHub.c)
 *     StateMachineEngine_Init @ 0x1C00157E8 (StateMachineEngine_Init.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

_DWORD *__fastcall Controller_ForwardProgressWorkItemAllocate(__int64 a1, _DEVICE_OBJECT *a2, char a3)
{
  _DWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rdi

  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x70uLL, 0x44434855u);
  if ( PoolWithTag )
  {
    WorkItem = IoAllocateWorkItem(a2);
    if ( WorkItem )
    {
      memset(PoolWithTag, 0, 0x70uLL);
      *PoolWithTag = 1767338054;
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      KeInitializeEvent((PRKEVENT)(PoolWithTag + 20), NotificationEvent, 1u);
      KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 8);
      *((_QWORD *)PoolWithTag + 4) = a2;
      *((_QWORD *)PoolWithTag + 5) = WorkItem;
      *((_QWORD *)PoolWithTag + 3) = a1;
      if ( (a3 & 1) != 0 )
        PoolWithTag[26] |= 1u;
    }
    else
    {
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x5Du,
        (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
      ExFreePoolWithTag(PoolWithTag, 0x44434855u);
      return 0LL;
    }
  }
  else
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x5Cu,
      (__int64)&WPP_61eb66df4be63559e7e230ac3c464de8_Traceguids);
  }
  return PoolWithTag;
}
