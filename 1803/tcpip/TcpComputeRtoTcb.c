/*
 * XREFs of TcpComputeRtoTcb @ 0x1C006E2B4
 * Callers:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C006E26C (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  unsigned __int16 v2; // dx
  unsigned int v3; // ecx
  int v5; // eax
  int v6; // r8d
  __int64 v7; // rdx
  unsigned int v8; // eax

  if ( *(int *)(a1 + 108) < 4 )
    return *(unsigned __int16 *)(a1 + 596);
  v2 = *(_WORD *)(a1 + 594);
  v3 = (unsigned int)(*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) >> 10;
  if ( v2 )
  {
    if ( v3 <= v2 )
      return v2;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 572) << 8;
    v6 = v5 >> 8;
    v7 = (__int64)v5 >> 8;
    if ( v5 >> 8 == 7 )
      v8 = 300;
    else
      v8 = *(_DWORD *)&TcpTemplates[10 * v7];
    if ( v3 <= v8 )
    {
      if ( v6 == 7 )
        return 300;
      else
        return *(unsigned int *)&TcpTemplates[10 * v7];
    }
  }
  return v3;
}
