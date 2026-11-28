/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C0065C28
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C001A5AC (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C008D5E4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00C2C88 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0087308 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00874E0 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  int v4; // eax
  int v5; // r8d
  int v6; // eax
  unsigned int v8; // eax

  v3 = 4;
  if ( a3 < 4 || !a2 )
    return 3221225485LL;
  v4 = *a2;
  if ( *a2 != 20 )
  {
    switch ( v4 )
    {
      case 10:
        v3 = 2;
        goto LABEL_4;
      case 30:
        goto LABEL_4;
      case -1:
        v3 = 0;
        goto LABEL_4;
    }
    return 3221225485LL;
  }
LABEL_4:
  v5 = *(_DWORD *)(a1 + 516);
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v8 = v3 | v5 & 0xFFFFFFF9;
    if ( v5 != v8 )
    {
      *(_DWORD *)(a1 + 516) = v8;
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 516) = v3 | v5;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  v6 = *(_DWORD *)(a1 + 36);
  if ( (v6 & 0x20) != 0 )
  {
    WfpAlepReauthorizeOrReclassifyListen((PKSPIN_LOCK)a1, 1);
  }
  else if ( (v6 & 0x40) != 0 )
  {
    WfpAlepReauthorizeOrReclassifyPort((PKSPIN_LOCK)a1, 0LL, 1);
  }
  return 0LL;
}
