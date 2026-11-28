/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C006B9F8
 * Callers:
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpBwStartInboundEstimation @ 0x1C006E40C (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C006E48C (TcpBwStartOutboundEstimation.c)
 *     OlmNotifyTerminate @ 0x1C0094374 (OlmNotifyTerminate.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C0104EB8 (TcpBwStopOutboundEstimation.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(KSPIN_LOCK *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int16 v7; // cx
  __int16 v8; // dx
  unsigned int v9; // ebx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  __int64 v15; // rdx
  int *v16; // rsi
  int v17; // eax
  int v18; // eax

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v8 = *(_BYTE *)*a3 & 1;
      v7 = -2;
      goto LABEL_6;
    }
    return (unsigned int)-1073741789;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v7 = -5;
      v8 = 4 * (*(_BYTE *)*a3 & 1);
      goto LABEL_6;
    }
    return (unsigned int)-1073741789;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v7 = -3;
      v8 = 2 * (*(_BYTE *)*a3 & 1);
LABEL_6:
      *((_WORD *)SpinLock + 296) = v7 & SpinLock[74] | v8;
      return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
    }
    return (unsigned int)-1073741789;
  }
  v11 = v6 - 1;
  if ( !v11 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v7 = -9;
      v8 = 8 * (*(_BYTE *)*a3 & 1);
      goto LABEL_6;
    }
    return (unsigned int)-1073741789;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v7 = -33;
      v8 = 32 * (*(_BYTE *)*a3 & 1);
      goto LABEL_6;
    }
    return (unsigned int)-1073741789;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v7 = -17;
      v8 = 16 * (*(_BYTE *)*a3 & 1);
      goto LABEL_6;
    }
    return (unsigned int)-1073741789;
  }
  v14 = v13 - 2;
  if ( v14 )
  {
    v15 = (unsigned int)(v14 - 1);
    if ( (_DWORD)v15 )
    {
      if ( (_DWORD)v15 == 1 )
      {
        LOBYTE(v15) = 2;
        if ( (unsigned int)OlmNotifyTerminate(SpinLock, v15) )
        {
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
        else if ( (SpinLock[15] & 2) == 0 )
        {
          TcpAbortTcbDelivery((__int64)SpinLock, -1073741247);
        }
        return 0;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return *((_DWORD *)a3 + 2) == 0 ? 0xC0000023 : 0;
    }
  }
  else
  {
    if ( *((_DWORD *)a3 + 2) < 8u )
      return (unsigned int)-1073741789;
    v16 = *a3;
    v9 = 0;
    v17 = **a3;
    if ( v17 == 1 )
    {
      if ( !(unsigned __int8)TcpBwStartOutboundEstimation(SpinLock, 0LL) )
        v9 = -1073741823;
    }
    else if ( !v17 && (SpinLock[74] & 0x40) != 0 )
    {
      TcpBwStopOutboundEstimation(SpinLock, 0LL, a3);
    }
    v18 = v16[1];
    if ( v18 == 1 )
    {
      if ( !(unsigned __int8)TcpBwStartInboundEstimation(SpinLock, 0LL) )
        return (unsigned int)-1073741823;
    }
    else if ( !v18 && *((char *)SpinLock + 592) < 0 )
    {
      TcpBwStopInboundEstimation(SpinLock, 0LL);
    }
  }
  return v9;
}
