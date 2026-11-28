/*
 * XREFs of TcpComputeRtoTcb @ 0x1C0133E58
 * Callers:
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0136EF8 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  unsigned __int16 v3; // dx
  unsigned int v4; // ecx
  int v5; // eax
  int v6; // r8d
  __int64 v7; // rdx
  unsigned int v8; // eax

  if ( *(int *)(a1 + 108) < 4 )
    return *(unsigned __int16 *)(a1 + 620);
  v3 = *(_WORD *)(a1 + 618);
  v4 = (unsigned int)(*(_DWORD *)(a1 + 556) + (*(_DWORD *)(a1 + 552) >> 3)) >> 10;
  if ( v3 )
  {
    if ( v4 <= v3 )
      return v3;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 596) << 8;
    v6 = v5 >> 8;
    v7 = (__int64)v5 >> 8;
    if ( v5 >> 8 == 7 )
      v8 = 300;
    else
      v8 = *(_DWORD *)&TcpTemplates[10 * v7];
    if ( v4 <= v8 )
    {
      if ( v6 == 7 )
        return 300;
      else
        return *(unsigned int *)&TcpTemplates[10 * v7];
    }
  }
  return v4;
}
