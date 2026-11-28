/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1C0057DE8
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0057930 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0057ED4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00586B0 (TcpTcbSetReassembly.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // eax
  int v8; // ecx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rax
  PVOID PoolWithTagPriority; // rax

  if ( (*(_BYTE *)(a1 + 633) & 1) == 0 )
    return 3221225659LL;
  v6 = *(_QWORD *)(a1 + 736);
  if ( v6 )
    goto LABEL_3;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
  *(_QWORD *)(a1 + 736) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x38uLL);
    v6 = *(_QWORD *)(a1 + 736);
LABEL_3:
    v7 = *(_DWORD *)(v6 + 48);
    v8 = a2 + a3;
    v9 = *(_DWORD *)(v6 + 44);
    v10 = (unsigned int)(v7 + v9);
    if ( v7 )
    {
      if ( a2 - v9 >= 0 )
      {
        if ( a2 - (int)v10 <= 0 && v8 - (int)v10 > 0 )
          *(_DWORD *)(v6 + 48) = v8 - v9;
        goto LABEL_6;
      }
      if ( v8 - v9 < 0 )
      {
LABEL_6:
        LOBYTE(v10) = 1;
        TcpTcbSetReassembly(a1, v10);
        return 0LL;
      }
      *(_DWORD *)(v6 + 44) = a2;
      v11 = *(_QWORD *)(a1 + 736);
      if ( v8 - (int)v10 <= 0 )
      {
        v10 = (unsigned int)(v10 - a2);
        *(_DWORD *)(v11 + 48) = v10;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 44) = a2;
      v11 = *(_QWORD *)(a1 + 736);
    }
    *(_DWORD *)(v11 + 48) = a3;
    goto LABEL_6;
  }
  return 3221225495LL;
}
