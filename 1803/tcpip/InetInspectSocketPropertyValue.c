/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C0002800
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0083444 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01308F0 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0130AA0 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  __int64 v5; // rdx
  int v6; // eax
  int v7; // r8d
  int v8; // eax
  unsigned int v10; // eax
  __int64 v11; // r8

  v3 = 4;
  if ( a3 < 4 )
    return 3221225485LL;
  LODWORD(v5) = 0;
  if ( !a2 )
    return 3221225485LL;
  v6 = *a2;
  if ( v6 != 20 )
  {
    if ( v6 == 10 )
    {
      v3 = 2;
      goto LABEL_4;
    }
    if ( v6 != 30 )
    {
      if ( v6 == -1 )
      {
        v3 = 0;
        goto LABEL_4;
      }
      return 3221225485LL;
    }
  }
LABEL_4:
  v7 = *(_DWORD *)(a1 + 516);
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v10 = v3 | v7 & 0xFFFFFFF9;
    if ( v7 != v10 )
    {
      *(_DWORD *)(a1 + 516) = v10;
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 516) = v3 | v7;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  v8 = *(_DWORD *)(a1 + 36);
  if ( (v8 & 0x20) != 0 )
  {
    if ( (v8 & 0x10) != 0 )
      v5 = *(_QWORD *)(a1 + 480);
    WfpAlepReauthorizeOrReclassifyListen(a1, v5, 1);
  }
  else if ( (v8 & 0x40) != 0 )
  {
    if ( (v8 & 0x10) != 0 )
      v11 = *(_QWORD *)(a1 + 480);
    else
      LODWORD(v11) = 0;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(unsigned __int16 *)(a1 + 40), v11, *(unsigned __int16 *)(a1 + 42), 0LL, 1);
  }
  return 0LL;
}
