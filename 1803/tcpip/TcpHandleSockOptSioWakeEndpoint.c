/*
 * XREFs of TcpHandleSockOptSioWakeEndpoint @ 0x1C01076A8
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 *     InetWakePlumbSpecifiedPortPattern @ 0x1C01A7390 (InetWakePlumbSpecifiedPortPattern.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeEndpoint(char *SpinLock, int *a2, unsigned __int64 a3, KIRQL *a4)
{
  bool v4; // si
  int v8; // ebx
  int v9; // r8d
  unsigned __int8 v10; // dl
  int v11; // eax
  _DWORD *v12; // rax
  KSPIN_LOCK v13; // r8
  KSPIN_LOCK v14; // rdx
  char v15; // cl

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *a2;
  v10 = SpinLock[181];
  if ( ((v10 >> 4) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 8) != 0 || SpinLock[178] < 0 )
      return (unsigned int)-1073741637;
    v11 = *((_DWORD *)SpinLock + 3);
    if ( (v11 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
      goto LABEL_22;
    }
    if ( !*((_QWORD *)SpinLock + 11) )
      return (unsigned int)-1073741255;
    if ( (v11 & 4) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
LABEL_15:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
    v12 = SpinLock + 268;
    v13 = *((_QWORD *)SpinLock + 11);
    v14 = *((_QWORD *)SpinLock + 12);
    if ( *a2 == 1 )
    {
      v8 = InetWakePlumbSpecifiedPortPattern(
             *((_QWORD *)SpinLock + 3),
             v14,
             6,
             *(_QWORD *)(v13 + 8),
             *((_WORD *)SpinLock + 53),
             (__int64)(SpinLock + 264),
             (__int64)v12);
      if ( v8 >= 0 )
      {
        RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
        goto LABEL_21;
      }
    }
    else
    {
      v8 = InetWakeDeplumbPattern(
             *((_QWORD *)SpinLock + 3),
             v14,
             *(_QWORD *)(v13 + 8),
             *((_DWORD *)SpinLock + 66),
             *v12);
      if ( v8 >= 0 )
      {
        RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
        goto LABEL_21;
      }
    }
    v8 = -1073741637;
LABEL_21:
    *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( v8 < 0 )
      return (unsigned int)v8;
    goto LABEL_22;
  }
  v8 = 0;
  v4 = (v10 & 0x20) != 0;
  if ( (v10 & 0x20) != 0 )
    goto LABEL_15;
LABEL_22:
  v15 = SpinLock[181] & 0xEF | (*a2 != 1 ? 0 : 0x10);
  SpinLock[181] = v15;
  if ( v4 )
    SpinLock[181] = v15 ^ (v15 ^ (2 * v15)) & 0x20;
  return (unsigned int)v8;
}
