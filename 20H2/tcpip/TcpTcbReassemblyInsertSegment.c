/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C0050158
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114C74 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C004ECC8 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C004F5CC (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblySetDsack @ 0x1C004F790 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0050308 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00A4DC0 (TcpTcbReassemblyInsertSackBlock.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FEAC0 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0117980 (TcpTcbReassemblyEmptyList.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 *v4; // r13
  __int64 *v8; // rdx
  __int64 v9; // r14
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
  char v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+30h] [rbp-68h]
  char v25; // [rsp+40h] [rbp-58h]
  _QWORD v26[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  v25 = a4;
  if ( !*(_QWORD *)(a1 + 792) )
  {
    result = TcpTcbReassemblyAllocateState(a1);
    if ( (_DWORD)result )
      return result;
    a4 = v25;
  }
  v8 = *(__int64 **)(a1 + 792);
  v9 = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !v9 )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *(_DWORD *)(v9 + 20);
  v13 = v12 + *(_DWORD *)(v9 + 24);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = v14 + a3 - v13;
  if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v15 > 0 || (a4 & 1) != 0 && v15 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_1C0200D24 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0208D82 & 0x40) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 124);
      v26[1] = 0LL;
      v26[0] = a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)v26,
        a1,
        v23,
        0,
        (__int64)L"Reassembly conflict",
        0);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    v9 = *v8;
    if ( *v8 )
    {
      while ( 1 )
      {
        v17 = *(_DWORD *)(v9 + 20);
        v18 = a3 + v10;
        v19 = *(_DWORD *)(v9 + 24);
        v20 = v17 + v19;
        if ( (int)(a3 - v17) < 0 )
        {
          if ( (int)(v18 - v17) <= 0 )
            goto LABEL_24;
          if ( (int)(v18 - v20) <= 0 )
          {
            v21 = v18 - v17;
            TcpTcbReassemblySetDsack(a1, v17, v21);
            v22 = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(v22 + 24) -= v21;
            *(_DWORD *)(v22 + 88) += v21;
            v10 -= v21;
LABEL_24:
            a4 = v25;
            break;
          }
          TcpTcbReassemblySetDsack(a1, v17, v19);
          LOBYTE(v24) = 0;
          result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, *(_DWORD *)(v9 + 20) - a3, v4, v9, v24);
          if ( (_DWORD)result )
            return result;
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v20 - a3);
          v10 -= v20 - a3;
          a3 = v20;
          if ( v4 )
            v9 = *v4;
          else
            v9 = **(_QWORD **)(a1 + 792);
        }
        else
        {
          if ( (int)(v18 - v20) <= 0 )
          {
            TcpTcbReassemblySetDsack(a1, a3, v10);
            goto LABEL_45;
          }
          if ( (int)(a3 - v20) < 0 )
          {
            TcpTcbReassemblySetDsack(a1, a3, v20 - a3);
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v20 - a3);
            v10 -= v20 - a3;
            a3 = v20;
          }
          v4 = (__int64 *)v9;
          v9 = *(_QWORD *)v9;
        }
        if ( !v9 )
          goto LABEL_24;
      }
    }
    LOBYTE(v24) = a4;
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v4, v9, v24);
  }
  else if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
    {
      TcpTcbReassemblySetDsack(a1, a3, v10);
      a4 = v25;
    }
    if ( v11 == v13 && (a4 & 1) != 0 )
      *(_BYTE *)(v9 + 16) |= 1u;
LABEL_45:
    TcpTcbReassemblyRemoveSackBlock(a1, v9);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  else
  {
    if ( (int)(a3 - v13) < 0 )
    {
      if ( !a2 )
        return 3221225473LL;
      TcpTcbReassemblySetDsack(a1, a3, v13 - a3);
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v13 - a3);
      a4 = v25;
      v10 -= v13 - a3;
      a3 = v13;
    }
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v9, 0LL, a4);
  }
}
