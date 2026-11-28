/*
 * XREFs of TcpHandleSockOptSioWakeListener @ 0x1C01425B0
 * Callers:
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 * Callees:
 *     InetWakeAcquirePort @ 0x1C0091DA8 (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01C07A8 (InetWakeReleasePort.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeListener(
        __int64 a1,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v4; // si
  int v8; // ebx
  unsigned __int8 v9; // r8
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  char v16; // dl

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *(_BYTE *)(a1 + 261);
  v10 = *a2;
  if ( ((v9 >> 4) & 1) == (v10 == 1) )
  {
    v8 = 0;
    goto LABEL_21;
  }
  if ( v10 == 1 )
  {
    if ( (v9 & 8) != 0 )
      return (unsigned int)-1073741637;
    if ( !*(_QWORD *)(a1 + 96) )
      return (unsigned int)-1073741255;
    if ( (*(_DWORD *)(a1 + 28) & 0x20) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
  }
  else
  {
    v8 = 0;
    v4 = (v9 & 0x20) != 0;
    if ( (v9 & 0x20) == 0 )
    {
LABEL_21:
      v16 = *(_BYTE *)(a1 + 261) & 0xEF | (*a2 != 1 ? 0 : 0x10);
      *(_BYTE *)(a1 + 261) = v16;
      if ( v4 )
        *(_BYTE *)(a1 + 261) = v16 ^ (v16 ^ (2 * v16)) & 0x20;
      return (unsigned int)v8;
    }
  }
  KeReleaseInStackQueuedSpinLock(a4);
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(_QWORD *)(a1 + 40);
  v13 = *(unsigned __int16 *)(a1 + 114);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL);
  if ( *a2 == 1 )
    v15 = InetWakeAcquirePort(v13, v12, v11, v14, (__int64)TcpWakePortPool);
  else
    v15 = InetWakeReleasePort(v13, v12, v11, v14, (__int64)TcpWakePortPool);
  if ( v15 < 0 )
    v15 = -1073741637;
  v8 = v15;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), a4);
  while ( *(_DWORD *)(a1 + 16) )
    ;
  if ( v8 >= 0 )
    goto LABEL_21;
  return (unsigned int)v8;
}
