/*
 * XREFs of TcpHandleServerSideFastopenOption @ 0x1C0139448
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001FD5C (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     TcpGenerateFastopenCookie @ 0x1C0139048 (TcpGenerateFastopenCookie.c)
 */

void __fastcall TcpHandleServerSideFastopenOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UCHAR *a4,
        ULONG a5,
        unsigned int a6)
{
  __int64 v9; // rdx
  _BYTE *v10; // rax
  _BYTE *PoolWithTag; // rax
  GUID v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 Source1; // [rsp+40h] [rbp-38h] BYREF
  char v14; // [rsp+50h] [rbp-28h]

  if ( *(_BYTE *)(*(_QWORD *)(a2 + 32) + 1LL) <= 2u )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
    *(_QWORD *)(a1 + 568) = PoolWithTag;
    if ( !PoolWithTag )
      return;
    if ( TcpGenerateFastopenCookie(PoolWithTag, a4, a5, a6) < 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 568), 0x43466354u);
      *(_QWORD *)(a1 + 568) = 0LL;
      return;
    }
LABEL_17:
    TcpTcbChangeFastopenState(a1, 2);
    return;
  }
  if ( *((_DWORD *)PartitionTable + 38 * (unsigned __int16)(PartitionMask & *(_WORD *)(a1 + 56)) + 33) > (unsigned int)SynRcvdLimit )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206F3A & 4) != 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = a1;
      McTemplateK0pq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_SYN_RCVD_LIMIT,
        &v12,
        a1,
        SynRcvdLimit);
    }
    ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 88);
    return;
  }
  if ( TcpGenerateFastopenCookie(&Source1, a4, a5, a6) < 0 )
    return;
  v9 = *(_QWORD *)(a2 + 32);
  if ( *(_BYTE *)(v9 + 1) == 10 && RtlCompareMemory((char *)&Source1 + 1, (const void *)(v9 + 2), 8uLL) == 8 )
  {
    TcpTcbChangeFastopenState(a1, 1);
    ++*(_DWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 84);
    return;
  }
  v10 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x11uLL, 0x43466354u);
  *(_QWORD *)(a1 + 568) = v10;
  if ( v10 )
  {
    *(_OWORD *)v10 = Source1;
    v10[16] = v14;
    goto LABEL_17;
  }
}
