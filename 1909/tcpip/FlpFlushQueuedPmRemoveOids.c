/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1C0090ADC
 * Callers:
 *     FlPnpEvent @ 0x1C00901DC (FlPnpEvent.c)
 *     FlpSetIpAddress @ 0x1C00CB550 (FlpSetIpAddress.c)
 *     FlUnbindAdapter @ 0x1C01AF810 (FlUnbindAdapter.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B1374 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpSetArpNDOffload @ 0x1C00CB934 (FlpSetArpNDOffload.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     FlpSetAddressWolPattern @ 0x1C01B52A8 (FlpSetAddressWolPattern.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-9h] BYREF
  _DWORD v6[14]; // [rsp+60h] [rbp+Fh] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v6, 0, sizeof(v6));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  while ( 1 )
  {
    v2 = *(unsigned int **)(a1 + 848);
    if ( !v2 )
      break;
    *(_QWORD *)(a1 + 848) = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = v2[4];
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          FlpNdisRequestUnderReference(a1, 0, 1u, v2[2], (__int64)(v2 + 3), 4, 0LL);
      }
      else
      {
        v6[13] = v2[3];
        FlpSetArpNDOffload(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v2[2], v6);
      }
    }
    else
    {
      v6[13] = v2[3];
      FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v2[2], v6);
    }
    ExFreePoolWithTag(v2, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
