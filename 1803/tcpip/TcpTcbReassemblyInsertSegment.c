/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C00089B0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C010E998 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0008C40 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0009598 (TcpTcbReassemblyAllocateState.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00916C4 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00917C4 (TcpTcbReassemblyRemoveSackBlock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C010ADB8 (TcpTcbReassemblyInsertSackBlock.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  _QWORD *v4; // r10
  __int64 **v9; // r8
  __int64 *v10; // rbx
  unsigned int v11; // r12d
  int v12; // edx
  int v13; // ebp
  unsigned int v14; // edi
  __int64 v15; // r9
  int v16; // ecx
  __int64 result; // rax
  __int64 *v18; // rdi
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // r8
  unsigned int v22; // ebp
  unsigned int v23; // ebx
  __int64 v24; // rax
  int v25; // [rsp+30h] [rbp-68h]
  _QWORD *v26; // [rsp+40h] [rbp-58h] BYREF

  v4 = 0LL;
  v26 = 0LL;
  if ( !*(_QWORD *)(a1 + 712) )
  {
    result = TcpTcbReassemblyAllocateState(a1);
    if ( (_DWORD)result )
      return result;
    v4 = 0LL;
  }
  v9 = *(__int64 ***)(a1 + 712);
  v10 = v9[1];
  if ( a2 )
    v11 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v11 = 0;
  if ( !v10 )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, 0LL, 0LL, a4);
  v12 = *((_DWORD *)v10 + 5);
  v13 = v12 + *((_DWORD *)v10 + 6);
  v14 = a3 + v11;
  if ( a2 )
    v15 = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v15 = 0LL;
  v16 = v15 + a3 - v13;
  if ( (v10[2] & 1) != 0 && v16 > 0 || (a4 & 1) != 0 && v16 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      McTemplateK0pqqzq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)&v26,
        a1,
        *(_DWORD *)(a1 + 124),
        0,
        (__int64)L"Reassembly conflict",
        0,
        a1,
        0LL);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    v18 = *v9;
    if ( !*v9 )
    {
LABEL_18:
      LOBYTE(v25) = a4;
      return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, v4, v18, v25);
    }
    while ( 1 )
    {
      v19 = *((unsigned int *)v18 + 5);
      v20 = a3 + v11;
      v21 = *((unsigned int *)v18 + 6);
      v22 = v19 + v21;
      if ( (int)(a3 - v19) >= 0 )
      {
        if ( (int)(v20 - v22) <= 0 )
        {
          TcpTcbReassemblySetDsack(a1, a3, v11, v15);
          TcpTcbReassemblyRemoveSackBlock(a1, v18);
          TcpTcbReassemblyInsertSackBlock(a1);
          return 0LL;
        }
        if ( (int)(a3 - v22) < 0 )
        {
          TcpTcbReassemblySetDsack(a1, a3, v22 - a3, v15);
          NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v22 - a3);
          v11 -= v22 - a3;
          a3 = v22;
        }
        v4 = v18;
        v26 = v18;
        v18 = (__int64 *)*v18;
      }
      else
      {
        v23 = v20 - v19;
        if ( (int)(v20 - v19) <= 0 )
          goto LABEL_18;
        if ( (int)(v20 - v22) <= 0 )
        {
          TcpTcbReassemblySetDsack(a1, v19, v23, v15);
          v24 = *(_QWORD *)(a2 + 8);
          v4 = v26;
          *(_DWORD *)(v24 + 24) -= v23;
          *(_DWORD *)(v24 + 88) += v23;
          v11 -= v23;
          goto LABEL_18;
        }
        TcpTcbReassemblySetDsack(a1, v19, v21, v15);
        LOBYTE(v25) = 0;
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, *((_DWORD *)v18 + 5) - a3, v26, v18, v25);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v22 - a3);
        v4 = v26;
        v11 -= v22 - a3;
        a3 = v22;
        if ( v26 )
          v18 = (__int64 *)*v26;
        else
          v18 = **(__int64 ***)(a1 + 712);
      }
      if ( !v18 )
        goto LABEL_18;
    }
  }
  if ( (int)(v14 - v13) <= 0 )
  {
    if ( v11 )
      TcpTcbReassemblySetDsack(a1, a3, v11, v15);
    if ( v14 == v13 && (a4 & 1) != 0 )
      *((_BYTE *)v10 + 16) |= 1u;
    TcpTcbReassemblyRemoveSackBlock(a1, v10);
    if ( *((_DWORD *)v10 + 6) )
    {
      v10[1] = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = v10;
    }
    return 0LL;
  }
  else
  {
    if ( (int)(a3 - v13) < 0 )
    {
      if ( !a2 )
        return 3221225473LL;
      TcpTcbReassemblySetDsack(a1, a3, v13 - a3, v15);
      NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v13 - a3);
      v11 -= v13 - a3;
      a3 = v13;
    }
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, v10, 0LL, a4);
  }
}
