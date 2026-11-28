/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C00420F4
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C004D6CC (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00AD734 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00CD5B8 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01643F0 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C01645AC (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  int v4; // eax
  int v5; // r8d
  int v6; // eax
  unsigned int v8; // eax
  __int64 v9; // r8

  v3 = 4;
  if ( a3 < 4 || !a2 )
    return 3221225485LL;
  v4 = *a2;
  if ( *a2 != 10 )
  {
    if ( v4 == 20 || v4 == 30 )
      goto LABEL_5;
    if ( v4 == -1 )
    {
      v3 = 0;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  v3 = 2;
LABEL_5:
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
    if ( (v6 & 0x10) != 0 )
      v9 = *(_QWORD *)(a1 + 480);
    else
      v9 = 0LL;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(unsigned __int16 *)(a1 + 40), v9, *(unsigned __int16 *)(a1 + 42), 0LL, 1);
  }
  return 0LL;
}
