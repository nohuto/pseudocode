/*
 * XREFs of TcpHandleServerSideFastopenOption @ 0x1C013B6E8
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C00052B4 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     TcpGenerateFastopenCookie @ 0x1C013B624 (TcpGenerateFastopenCookie.c)
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  __int16 v9; // cx
  __int64 v10; // rdx
  _BYTE *v11; // rax
  _BYTE *PoolWithTag; // rax
  __int128 Source1; // [rsp+30h] [rbp-48h] BYREF
  char v14; // [rsp+40h] [rbp-38h]
  GUID v15; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
    *(_QWORD *)(a1 + 520) = PoolWithTag;
    if ( !PoolWithTag )
      return;
    if ( TcpGenerateFastopenCookie(PoolWithTag, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 520), 0x43466354u);
      *(_QWORD *)(a1 + 520) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState(a1, 2);
    return;
  }
  v9 = *(_WORD *)(a1 + 56);
  Source1 = 0uLL;
  v14 = 0;
  if ( *((_DWORD *)PartitionTable + 48 * (unsigned __int16)(PartitionMask & v9) + 39) > (unsigned int)SynRcvdLimit )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && (byte_1C020ACBA & 4) != 0 )
    {
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1;
      McTemplateK0pq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_SYN_RCVD_LIMIT,
        &v15,
        a1,
        SynRcvdLimit);
    }
    ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
    return;
  }
  if ( TcpGenerateFastopenCookie(&Source1, a4, a5, a6) < 0 )
    return;
  v10 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v10 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v10 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState(a1, 1);
    ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 84);
    return;
  }
  v11 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
  *(_QWORD *)(a1 + 520) = v11;
  if ( v11 )
  {
    *(_OWORD *)v11 = Source1;
    v11[16] = v14;
    goto LABEL_17;
  }
}
