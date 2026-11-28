/*
 * XREFs of UdpHandleSockOptSioWake @ 0x1C008D9A0
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 *     InetWakePlumbSpecifiedPortPattern @ 0x1C01A7390 (InetWakePlumbSpecifiedPortPattern.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(
        PKSPIN_LOCK SpinLock,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v4; // si
  int v8; // r8d
  unsigned int v9; // edx
  int v10; // ebx
  PKSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // r8
  KSPIN_LOCK v14; // rdx
  int v15; // ecx
  unsigned int v16; // ecx

  v4 = 0;
  if ( a3 < 4 )
  {
    v10 = -1073741306;
    goto LABEL_6;
  }
  v8 = *a2;
  v9 = *((_DWORD *)SpinLock + 5);
  if ( ((v9 >> 17) & 1) == (v8 == 1) )
  {
LABEL_8:
    v10 = 0;
    goto LABEL_24;
  }
  if ( v8 == 1 )
  {
    if ( (v9 & 0x100) != 0 )
    {
LABEL_5:
      v10 = -1073741637;
      goto LABEL_6;
    }
    if ( (v9 & 1) != 0 )
    {
      if ( !SpinLock[12] )
      {
        v10 = -1073741255;
        goto LABEL_6;
      }
      if ( (v9 & 2) == 0 )
        goto LABEL_5;
      v4 = 1;
LABEL_15:
      KeReleaseInStackQueuedSpinLock(a4);
      v12 = SpinLock + 40;
      v13 = SpinLock[12];
      v14 = SpinLock[13];
      if ( *a2 == 1 )
      {
        v10 = InetWakePlumbSpecifiedPortPattern(
                SpinLock[4],
                v14,
                17,
                *(_QWORD *)(v13 + 8),
                *((_WORD *)SpinLock + 60),
                (__int64)SpinLock + 316,
                (__int64)v12);
        if ( v10 >= 0 )
        {
          RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 60), 8));
LABEL_21:
          KeAcquireInStackQueuedSpinLock(SpinLock, a4);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          if ( v10 < 0 )
            goto LABEL_6;
          goto LABEL_24;
        }
      }
      else
      {
        v10 = InetWakeDeplumbPattern(SpinLock[4], v14, *(_QWORD *)(v13 + 8), *((_DWORD *)SpinLock + 79), *(_DWORD *)v12);
        if ( v10 >= 0 )
        {
          RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 60), 8));
          goto LABEL_21;
        }
      }
      v10 = -1073741637;
      goto LABEL_21;
    }
    goto LABEL_8;
  }
  v10 = 0;
  v4 = (v9 & 0x40000) != 0;
  if ( (v9 & 0x40000) != 0 )
    goto LABEL_15;
LABEL_24:
  v15 = 0;
  if ( *a2 == 1 )
    v15 = 0x20000;
  v16 = *((_DWORD *)SpinLock + 5) & 0xFFFDFFFF | v15;
  *((_DWORD *)SpinLock + 5) = v16;
  if ( v4 )
    *((_DWORD *)SpinLock + 5) = v16 ^ (v16 ^ (2 * v16)) & 0x40000;
LABEL_6:
  KeReleaseInStackQueuedSpinLock(a4);
  return (unsigned int)v10;
}
