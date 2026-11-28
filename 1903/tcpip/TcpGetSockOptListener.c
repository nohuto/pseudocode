/*
 * XREFs of TcpGetSockOptListener @ 0x1C0142420
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00C0CE0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C0006E7C (TcpGetSoLevelOption.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     TcpGetTcpLevelOption @ 0x1C00BBD60 (TcpGetTcpLevelOption.c)
 *     InetGetSockOptSs @ 0x1C01C0BF8 (InetGetSockOptSs.c)
 */

__int64 __fastcall TcpGetSockOptListener(__int64 a1, int a2, unsigned int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int TcpLevelOption; // eax
  unsigned int v11; // ebx
  int v12; // eax
  bool v13; // zf
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
  if ( a2 == 6 )
  {
    TcpLevelOption = TcpGetTcpLevelOption(a1 + 224, a3, a4, a5, a6);
LABEL_20:
    v11 = TcpLevelOption;
    goto LABEL_21;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption(a1 + 224, *(int **)(a1 + 88), a3, a4, a5, a6);
      goto LABEL_20;
    }
    if ( a5 < 4 )
      goto LABEL_6;
    v12 = *(unsigned __int8 *)(a1 + 259) >> 5;
LABEL_13:
    *a4 = v12 & 1;
    v11 = 0;
    *a6 = 4LL;
    goto LABEL_21;
  }
  if ( a2 != 41 )
  {
    if ( a2 )
      goto LABEL_19;
    v13 = a3 == 73;
LABEL_17:
    if ( v13 )
    {
      v11 = -1073741504;
      goto LABEL_21;
    }
LABEL_19:
    TcpLevelOption = InetGetSockOptSs(
                       (int)a1 + 264,
                       *(_QWORD *)(a1 + 40),
                       (unsigned int)&TcpInetTransport,
                       *(unsigned __int16 *)(a1 + 112),
                       (*(_DWORD *)(a1 + 28) & 8) != 0,
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_20;
  }
  if ( a3 != 27 )
  {
    v13 = a3 == 72;
    goto LABEL_17;
  }
  if ( a5 >= 4 )
  {
    LOBYTE(v12) = *(_BYTE *)(a1 + 258);
    goto LABEL_13;
  }
LABEL_6:
  v11 = -1073741306;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  KeLowerIrql(NewIrql);
  return v11;
}
