/*
 * XREFs of ProcessAleForTcpFastPath @ 0x1C0151168
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1C000DF00 (IpSecTlPacketsOutProcessing.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0153110 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpGetEpochContext @ 0x1C0153890 (WfpGetEpochContext.c)
 */

__int64 __fastcall ProcessAleForTcpFastPath(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int *a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        unsigned int **a12,
        int a13,
        __int64 a14,
        __int64 a15,
        _QWORD *a16,
        unsigned int a17,
        char a18,
        _QWORD *a19)
{
  __int64 v19; // rdi
  int v22; // r10d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // eax

  v19 = a15;
  v22 = a2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
    {
      v24 = 0;
    }
    else
    {
      a15 = 0LL;
      WfpGetEpochContext(a1, a3, 6, 0, (__int64)&a15);
      v25 = a15;
      if ( a19 )
        *a19 = a15;
      v26 = TlShimOptionalReauthorizeConnection(
              (_DWORD *)a1,
              a3,
              a1,
              a17,
              v25,
              6,
              a6,
              a7,
              0LL,
              a4,
              a5,
              a14,
              v19,
              a12,
              a13,
              a8 == 0,
              a10,
              a11,
              a16,
              *(_QWORD *)(a1 + 432));
      v22 = a2;
      v24 = v26;
    }
  }
  else
  {
    v24 = 1;
  }
  if ( a9 )
  {
    if ( a8 )
    {
      v27 = IpSecTlPacketsOutProcessing(v22, a4, a5, 6, a6, a7, v19, v24, a1);
    }
    else
    {
      if ( v24 != 1 )
        goto LABEL_14;
      v27 = IpSecTlPacketsInProcessing(v22, a4, a5, 6u, a6, a7, a1, a18, v19);
    }
    v24 = v27;
  }
LABEL_14:
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  if ( a1 && v24 == 1 )
    WfpAleCheckAndMarkTcpFlowEdgeTraversed(a12, a1);
  return v24;
}
