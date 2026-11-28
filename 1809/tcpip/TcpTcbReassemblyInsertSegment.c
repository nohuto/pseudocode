/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C0038A3C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01495CC (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0038CC0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C0039C2C (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C009AF08 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00D2758 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C014928C (TcpTcbReassemblyInsertSackBlock.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 **v4; // r13
  __int64 **v8; // rdx
  __int64 *v9; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  int v12; // r10d
  int v13; // r12d
  int v14; // r8d
  int v15; // ecx
  __int64 result; // rax
  __int64 *i; // r14
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // r8
  unsigned int v21; // r12d
  unsigned int v22; // ebx
  __int64 v23; // rax
  int v24; // [rsp+30h] [rbp-68h]
  char v25; // [rsp+40h] [rbp-58h]

  v4 = 0LL;
  v25 = a4;
  if ( !*(_QWORD *)(a1 + 776) )
  {
    result = TcpTcbReassemblyAllocateState();
    if ( (_DWORD)result )
      return result;
    a4 = v25;
  }
  v8 = *(__int64 ***)(a1 + 776);
  v9 = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !v9 )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *((_DWORD *)v9 + 5);
  v13 = v12 + *((_DWORD *)v9 + 6);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = v14 + a3 - v13;
  if ( (v9[2] & 1) != 0 && v15 > 0 || (a4 & 1) != 0 && v15 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206F32 & 0x40) != 0 )
    {
      McTemplateK0pqqzq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FLUSH_REASSEMBLY,
        *(_DWORD *)(a1 + 124),
        0,
        (__int64)L"Reassembly conflict",
        0);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    for ( i = *v8; ; i = (__int64 *)*i )
    {
      while ( 1 )
      {
        if ( !i )
          goto LABEL_19;
        v18 = *((unsigned int *)i + 5);
        v19 = a3 + v10;
        v20 = *((unsigned int *)i + 6);
        v21 = v18 + v20;
        if ( (int)(a3 - v18) >= 0 )
          break;
        if ( (int)(v19 - v18) <= 0 )
          goto LABEL_19;
        if ( (int)(v19 - v21) <= 0 )
        {
          v22 = v19 - v18;
          TcpTcbReassemblySetDsack(a1, v18, v22);
          v23 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v23 + 24) -= v22;
          *(_DWORD *)(v23 + 88) += v22;
          v10 -= v22;
LABEL_19:
          LOBYTE(v24) = v25;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v4, i, v24);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        LOBYTE(v24) = 0;
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, *((_DWORD *)i + 5) - a3, v4, i, v24);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        if ( v4 )
          i = *v4;
        else
          i = **(__int64 ***)(a1 + 776);
      }
      if ( (int)(v19 - v21) <= 0 )
        break;
      if ( (int)(a3 - v21) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v4 = (__int64 **)i;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    TcpTcbReassemblyRemoveSackBlock(a1, i);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
      TcpTcbReassemblySetDsack(a1, a3, v10);
    if ( v11 == v13 && (v25 & 1) != 0 )
      *((_BYTE *)v9 + 16) |= 1u;
    TcpTcbReassemblyRemoveSackBlock(a1, v9);
    if ( *((_DWORD *)v9 + 6) )
    {
      v9[1] = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL) = v9;
    }
    return 0LL;
  }
  if ( (int)(a3 - v13) < 0 )
  {
    if ( !a2 )
      return 3221225473LL;
    TcpTcbReassemblySetDsack(a1, a3, v13 - a3);
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v13 - a3);
    v10 -= v13 - a3;
    a3 = v13;
  }
  return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v9, 0LL, v25);
}
