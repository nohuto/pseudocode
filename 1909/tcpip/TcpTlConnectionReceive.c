/*
 * XREFs of TcpTlConnectionReceive @ 0x1C0042070
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1C00420B0 (TcpRequestReceive.c)
 *     TcpLoopbackRequestReceive @ 0x1C01416B8 (TcpLoopbackRequestReceive.c)
 */

__int64 __fastcall TcpTlConnectionReceive(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax

  v2 = *(_DWORD **)(a2 + 72);
  if ( v2 )
    *v2 = 0;
  if ( (*(_BYTE *)(a1 + 642) & 2) != 0 )
    return TcpLoopbackRequestReceive((PKSPIN_LOCK)a1);
  else
    return TcpRequestReceive((PKSPIN_LOCK)a1);
}
