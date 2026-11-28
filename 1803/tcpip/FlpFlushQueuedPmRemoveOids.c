/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1C007E434
 * Callers:
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 *     FlUnbindAdapter @ 0x1C0192760 (FlUnbindAdapter.c)
 *     FlpSetDirectTcpPattern @ 0x1C0195CA4 (FlpSetDirectTcpPattern.c)
 *     FlpSetIpAddress @ 0x1C01975A8 (FlpSetIpAddress.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpSetAddressWolPattern @ 0x1C01970F8 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01972D8 (FlpSetArpNDOffload.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  int v2; // esi
  unsigned int *v3; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  int v6; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v8[14]; // [rsp+58h] [rbp-50h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  while ( 1 )
  {
    v3 = *(unsigned int **)(a1 + 848);
    if ( !v3 )
      break;
    *(_QWORD *)(a1 + 848) = *(_QWORD *)v3;
    *(_QWORD *)v3 = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = v3[4];
    if ( !v4 )
    {
      v8[13] = v3[3];
      v6 = FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v3[2], v8);
      goto LABEL_11;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      v8[13] = v3[3];
      v6 = FlpSetArpNDOffload(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v3[2], v8);
      goto LABEL_11;
    }
    if ( v5 == 1 )
    {
      v6 = FlpNdisRequestUnderReference(a1, 0, 1, v3[2], (__int64)(v3 + 3), 4, 0LL);
LABEL_11:
      v2 = v6;
    }
    if ( v2 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        *(unsigned int *)(a1 + 936),
        v2);
    }
    ExFreePoolWithTag(v3, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
