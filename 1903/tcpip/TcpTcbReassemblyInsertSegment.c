/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C0057ED4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014B084 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblyAllocateState @ 0x1C00418F0 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblySetDsack @ 0x1C0057DE8 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C00580C0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C40BC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00C4290 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00CEFC8 (TcpTcbReassemblyInsertSackBlock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 **v4; // r13
  __int64 **v8; // rdx
  __int64 *i; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  int v12; // r10d
  int v13; // r12d
  int v14; // r8d
  int v15; // ecx
  __int64 result; // rax
  int v17; // edx
  unsigned int v18; // ebx
  int v19; // r8d
  unsigned int v20; // r12d
  int v21; // ebx
  __int64 v22; // rax
  int v23; // [rsp+30h] [rbp-68h]
  char v24; // [rsp+40h] [rbp-58h]

  v4 = 0LL;
  v24 = a4;
  if ( !*(_QWORD *)(a1 + 736) )
  {
    result = TcpTcbReassemblyAllocateState(a1);
    if ( (_DWORD)result )
      return result;
    a4 = v24;
  }
  v8 = *(__int64 ***)(a1 + 736);
  i = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !i )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *((_DWORD *)i + 5);
  v13 = v12 + *((_DWORD *)i + 6);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = v14 + a3 - v13;
  if ( (i[2] & 1) != 0 && v15 > 0 || (a4 & 1) != 0 && v15 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && (byte_1C020AC92 & 0x40) != 0 )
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
        v17 = *((_DWORD *)i + 5);
        v18 = a3 + v10;
        v19 = *((_DWORD *)i + 6);
        v20 = v17 + v19;
        if ( (int)(a3 - v17) >= 0 )
          break;
        if ( (int)(v18 - v17) <= 0 )
          goto LABEL_19;
        if ( (int)(v18 - v20) <= 0 )
        {
          v21 = v18 - v17;
          TcpTcbReassemblySetDsack(a1, v17, v21);
          v22 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v22 + 24) -= v21;
          *(_DWORD *)(v22 + 88) += v21;
          v10 -= v21;
LABEL_19:
          LOBYTE(v23) = v24;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v4, i, v23);
        }
        TcpTcbReassemblySetDsack(a1, v17, v19);
        LOBYTE(v23) = 0;
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, *((_DWORD *)i + 5) - a3, v4, i, v23);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v20 - a3);
        v10 -= v20 - a3;
        a3 = v20;
        if ( v4 )
          i = *v4;
        else
          i = **(__int64 ***)(a1 + 736);
      }
      if ( (int)(v18 - v20) <= 0 )
        break;
      if ( (int)(a3 - v20) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v20 - a3);
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v20 - a3);
        v10 -= v20 - a3;
        a3 = v20;
      }
      v4 = (__int64 **)i;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    goto LABEL_27;
  }
  if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
      TcpTcbReassemblySetDsack(a1, a3, v10);
    if ( v11 == v13 && (v24 & 1) != 0 )
      *((_BYTE *)i + 16) |= 1u;
LABEL_27:
    TcpTcbReassemblyRemoveSackBlock(a1, i);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  if ( (int)(a3 - v13) < 0 )
  {
    if ( !a2 )
      return 3221225473LL;
    TcpTcbReassemblySetDsack(a1, a3, v13 - a3);
    NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v13 - a3);
    v10 -= v13 - a3;
    a3 = v13;
  }
  return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, i, 0LL, v24);
}
