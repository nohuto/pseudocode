/*
 * XREFs of PciEnableDisableHotPlugInterrupts @ 0x1C001B668
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C0001B74 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0001C14 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001E2E0 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C001B234 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001B26C (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x1C001C7F0 (PciProcessHotPlugQueues.c)
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v4; // r11
  _QWORD *v5; // rax
  unsigned int i; // edi
  int v7; // esi
  __int64 v8; // r10
  unsigned int j; // edx
  _QWORD *v10; // r11
  _QWORD *v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0LL, 2, 0LL, 0LL, &v14) >= 0 )
  {
    PciAddCommandToAction(v14, 4, a2);
    v5 = *(_QWORD **)(a1 + 16);
    if ( *v5 != a1 + 8 )
LABEL_15:
      __fastfail(3u);
    *v4 = a1 + 8;
    v4[1] = v5;
    *v5 = v4;
    *(_QWORD *)(a1 + 16) = v4;
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    LOBYTE(v7) = 0;
    v8 = a1 + 272LL * i;
    if ( a2 )
    {
      for ( j = 0; j < 7; ++j )
      {
        if ( *(_DWORD *)(v8 + 8LL * j + 448) )
          v7 = (unsigned __int8)v7 | (1 << j);
      }
    }
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(v8 + 248), v8 + 232, 2, 0LL, 0LL, &v14) >= 0 )
    {
      PciAddCommandToAction(v14, 4, (unsigned __int8)v7);
      v11 = *(_QWORD **)(a1 + 16);
      if ( *v11 != a1 + 8 )
        goto LABEL_15;
      *v10 = a1 + 8;
      v10[1] = v11;
      *v11 = v10;
      *(_QWORD *)(a1 + 16) = v10;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
