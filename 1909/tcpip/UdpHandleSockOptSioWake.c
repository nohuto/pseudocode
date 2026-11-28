/*
 * XREFs of UdpHandleSockOptSioWake @ 0x1C009336C
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001A5AC (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeAcquirePort @ 0x1C0093478 (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01C0268 (InetWakeReleasePort.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(
        _DWORD *SpinLock,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v4; // si
  int v8; // r8d
  unsigned int v9; // edx
  KSPIN_LOCK v10; // r8
  KSPIN_LOCK v11; // rdx
  int v12; // ecx
  __int64 v13; // r9
  int v14; // eax
  int v15; // ebx
  int v17; // edx
  unsigned int v18; // edx

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v8 = *a2;
  v9 = SpinLock[5];
  if ( (HIWORD(v9) & 1) == (v8 == 1) )
    goto LABEL_18;
  if ( v8 != 1 )
  {
    v15 = 0;
    v4 = (v9 & 0x20000) != 0;
    if ( (v9 & 0x20000) != 0 )
      goto LABEL_8;
LABEL_22:
    v17 = 0;
    if ( *a2 == 1 )
      v17 = 0x10000;
    v18 = SpinLock[5] & 0xFFFEFFFF | v17;
    SpinLock[5] = v18;
    if ( v4 )
      SpinLock[5] = v18 ^ (v18 ^ (2 * v18)) & 0x20000;
    return (unsigned int)v15;
  }
  if ( (v9 & 1) == 0 )
  {
LABEL_18:
    v15 = 0;
    goto LABEL_22;
  }
  if ( !*((_QWORD *)SpinLock + 12) )
    return (unsigned int)-1073741255;
  if ( (v9 & 2) == 0 )
    return (unsigned int)-1073741637;
  v4 = 1;
LABEL_8:
  KeReleaseInStackQueuedSpinLock(a4);
  v10 = *((_QWORD *)SpinLock + 13);
  v11 = *((_QWORD *)SpinLock + 4);
  v12 = *((unsigned __int16 *)SpinLock + 64);
  v13 = *(_QWORD *)(*((_QWORD *)SpinLock + 12) + 8LL);
  if ( *a2 == 1 )
    v14 = InetWakeAcquirePort(v12, v11, v10, v13, (__int64)UdpWakePortPool);
  else
    v14 = InetWakeReleasePort(v12, v11, v10, v13, (__int64)UdpWakePortPool);
  if ( v14 < 0 )
    v14 = -1073741637;
  v15 = v14;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, a4);
  while ( SpinLock[2] )
    ;
  if ( v15 >= 0 )
    goto LABEL_22;
  return (unsigned int)v15;
}
