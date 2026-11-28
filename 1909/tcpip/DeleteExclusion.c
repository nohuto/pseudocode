/*
 * XREFs of DeleteExclusion @ 0x1C01C0848
 * Callers:
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservationsByKey @ 0x1C0081774 (InetReleasePortReservationsByKey.c)
 *     InetReleasePortReservation @ 0x1C01BF948 (InetReleasePortReservation.c)
 * Callees:
 *     IsEmptyAssignment @ 0x1C00C914C (IsEmptyAssignment.c)
 */

void __fastcall DeleteExclusion(_RTL_BITMAP *a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // r12
  ULONG v4; // edi
  unsigned int v5; // r14d
  int v6; // r12d
  __int64 v7; // rbp
  __int64 v8; // rsi
  ULONG v9; // ebx
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2[8];
  v4 = a2[4];
  v5 = a2[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = v2 & 2;
  ExFreePoolWithTag(a2, 0);
  v7 = (unsigned __int8)v4;
  v8 = *((_QWORD *)&a1[14].SizeOfBitMap + ((unsigned __int64)v4 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  while ( 1 )
  {
    if ( !*(_WORD *)(v8 + 16) )
    {
      v9 = 256 - v7;
      if ( 256 - (_DWORD)v7 + v4 - 1 > v5 )
        v9 = v5 - v4 + 1;
LABEL_6:
      RtlClearBits(a1 + 13, v4, v9);
      goto LABEL_7;
    }
    v9 = 1;
    v11 = *(_QWORD *)(v8 + 24) + 24 * v7;
    if ( !v11 || IsEmptyAssignment(v11) )
      goto LABEL_6;
    *v12 &= ~v6;
LABEL_7:
    v4 += v9;
    if ( v4 > v5 )
      break;
    v10 = (unsigned __int64)v4 >> 8;
    v7 = (unsigned __int8)v4;
    if ( v8 != *((_QWORD *)&a1[14].SizeOfBitMap + v10) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v8 = *((_QWORD *)&a1[14].SizeOfBitMap + v10);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
