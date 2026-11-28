/*
 * XREFs of TcpGetSockOptEndpoint @ 0x1C00788A4
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0045CE0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0078954 (TcpGetSoLevelOption.c)
 *     TcpGetTcpLevelOption @ 0x1C0111EC8 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1C01A7AD4 (InetGetSockOptSs.c)
 */

__int64 __fastcall TcpGetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        int a2,
        int a3,
        int *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r15
  unsigned int TcpLevelOption; // eax
  unsigned int v12; // ebx
  bool v14; // zf
  KSPIN_LOCK v15; // r10

  v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 144, a3, (_DWORD)a4, a5, (__int64)a6);
    goto LABEL_5;
  }
  if ( a2 != 0xFFFF )
  {
    v12 = 0;
    if ( a2 == 41 )
    {
      if ( a3 == 27 )
      {
        if ( a5 >= 4 )
        {
          *a4 = (*((unsigned __int8 *)SpinLock + 178) >> 2) & 1;
          *a6 = 4LL;
          goto LABEL_6;
        }
        goto LABEL_10;
      }
      v14 = a3 == 72;
    }
    else
    {
      if ( a2 )
      {
LABEL_20:
        v15 = SpinLock[3];
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
        {
          LOWORD(v12) = *((_WORD *)SpinLock + 52);
        }
        else if ( *(_WORD *)(v15 + 24) != 23 || (*((_BYTE *)SpinLock + 178) & 4) != 0 )
        {
          LOWORD(v12) = *(_WORD *)(v15 + 24);
        }
        TcpLevelOption = InetGetSockOptSs(
                           (int)SpinLock + 184,
                           v15,
                           (unsigned int)&TcpInetTransport,
                           (unsigned __int16)v12,
                           (*((_DWORD *)SpinLock + 3) & 8) != 0,
                           a2,
                           a3,
                           (__int64)a4,
                           a5,
                           (__int64)a6);
        goto LABEL_5;
      }
      v14 = a3 == 73;
    }
    if ( v14 )
    {
      v12 = -1073741504;
      goto LABEL_6;
    }
    goto LABEL_20;
  }
  if ( a3 == 12293 )
  {
    if ( a5 >= 4 )
    {
      *a4 = *((unsigned __int8 *)SpinLock + 179) >> 7;
      v12 = 0;
      *a6 = 4LL;
      goto LABEL_6;
    }
LABEL_10:
    v12 = -1073741306;
    goto LABEL_6;
  }
  TcpLevelOption = TcpGetSoLevelOption((int)SpinLock + 144, SpinLock[10], a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_5:
  v12 = TcpLevelOption;
LABEL_6:
  KeReleaseSpinLock(SpinLock, v10);
  return v12;
}
