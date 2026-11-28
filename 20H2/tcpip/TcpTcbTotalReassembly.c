/*
 * XREFs of TcpTcbTotalReassembly @ 0x1C00FA9B4
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0014C98 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C002F9AC (TcpGetTcbConnectionObject.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0050308 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbTotalReassembly(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 8LL);
    if ( v2 )
      return (unsigned int)(*(_DWORD *)(v2 + 20) + *(_DWORD *)(v2 + 24) - *(_DWORD *)(a1 + 408));
  }
  return v1;
}
