/*
 * XREFs of DeleteExclusion @ 0x1C01BD08C
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservation @ 0x1C01BC0A8 (InetReleasePortReservation.c)
 *     InetReleasePortReservationsByKey @ 0x1C01BC15C (InetReleasePortReservationsByKey.c)
 * Callees:
 *     IsEmptyAssignment @ 0x1C00D5748 (IsEmptyAssignment.c)
 */

void __fastcall DeleteExclusion(_RTL_BITMAP *a1, unsigned __int16 *a2)
{
  ULONG v2; // edi
  unsigned int v3; // ebp
  __int64 v5; // r14
  __int64 v6; // rsi
  ULONG v7; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = a2[4];
  v3 = a2[5];
  ExFreePoolWithTag(a2, 0);
  v5 = (unsigned __int8)v2;
  v6 = *((_QWORD *)&a1[14].SizeOfBitMap + ((unsigned __int64)v2 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
  while ( *(_DWORD *)(v6 + 8) )
    ;
  while ( 1 )
  {
    if ( !*(_WORD *)(v6 + 16) )
    {
      v7 = 256 - v5;
      if ( 256 - (_DWORD)v5 + v2 - 1 > v3 )
        v7 = v3 - v2 + 1;
LABEL_8:
      RtlClearBits(a1 + 13, v2, v7);
      goto LABEL_9;
    }
    v7 = 1;
    v8 = *(_QWORD *)(v6 + 24) + 24 * v5;
    if ( !v8 || IsEmptyAssignment(v8) )
      goto LABEL_8;
LABEL_9:
    v2 += v7;
    if ( v2 > v3 )
      break;
    v9 = (unsigned __int64)v2 >> 8;
    v5 = (unsigned __int8)v2;
    if ( v6 != *((_QWORD *)&a1[14].SizeOfBitMap + v9) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = *((_QWORD *)&a1[14].SizeOfBitMap + v9);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
      while ( *(_DWORD *)(v6 + 8) )
        ;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
