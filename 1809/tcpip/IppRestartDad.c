/*
 * XREFs of IppRestartDad @ 0x1C00A3A38
 * Callers:
 *     IppReconnectAddresses @ 0x1C00A5E98 (IppReconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     IppStartUnicastAddressTimer @ 0x1C008BED4 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppInterfaceDadEnabled @ 0x1C00A3B98 (IppInterfaceDadEnabled.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00A63A4 (IppScheduleActiveReferenceProcessing.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00E18A0 (IppTraceDadStateChangeEvent.c)
 *     IppProcessDadCompletion @ 0x1C00E1FE0 (IppProcessDadCompletion.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0184104 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  __int64 *v9; // rdx
  __int64 result; // rax
  bool v11; // zf
  __int64 v12; // r9
  int v13; // [rsp+28h] [rbp-60h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 1;
  v6 = MEMORY[0xFFFFF78000000008];
  v7 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1C0206F34 & 2) != 0 )
  {
    if ( (char *)v7 == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v7 + 8),
          v13,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          **(_DWORD **)v2);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v7 + 8),
        v13,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        **(_DWORD **)v2);
    }
  }
  v9 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 704), v9);
  if ( (*(_BYTE *)(v2 + 400) & 1) != 0 )
  {
    v12 = 6LL;
    goto LABEL_16;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v7 + 19788) )
  {
    v12 = 7LL;
LABEL_16:
    LOBYTE(v6) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v8, v6, v12);
  }
  if ( *(_DWORD *)(v2 + 32) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0, 12, 1);
    v11 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 492) + 1;
    if ( v11 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2LL, 1LL);
    }
    if ( *(_BYTE *)(a1 + 60) == 36 && *(_DWORD *)(v2 + 496) >= 0xAu )
      v5 = 120;
    return IppStartUnicastAddressTimer(v2, a1, v8, v5);
  }
  return result;
}
