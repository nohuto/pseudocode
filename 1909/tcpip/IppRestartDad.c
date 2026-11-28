/*
 * XREFs of IppRestartDad @ 0x1C009A2CC
 * Callers:
 *     IppReconnectAddresses @ 0x1C0099B90 (IppReconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C009A238 (IppScheduleActiveReferenceProcessing.c)
 *     IppInterfaceDadEnabled @ 0x1C009A42C (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C009A450 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C77F8 (IppTraceDadStateChangeEvent.c)
 *     IppProcessDadCompletion @ 0x1C00D598C (IppProcessDadCompletion.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  __int64 result; // rax
  bool v9; // zf
  __int64 v10; // r9
  int v11; // [rsp+28h] [rbp-60h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1C020ACB4 & 2) != 0 )
  {
    if ( (char *)v6 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v6 + 8),
          v11,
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
        *(_QWORD *)(v6 + 8),
        v11,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        **(_DWORD **)v2);
    }
  }
  if ( *(_QWORD *)(a1 + 112) != a1 + 112 )
    TtStopTimer(*(_QWORD *)(v2 + 704));
  if ( (*(_BYTE *)(v2 + 400) & 1) != 0 )
  {
    v10 = 6LL;
    goto LABEL_13;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 17688) )
  {
    v10 = 7LL;
LABEL_13:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v7, v5, v10);
  }
  if ( *(_DWORD *)(v2 + 32) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0LL, 12, 1);
    v9 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 492) + 1;
    if ( v9 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2LL, 1LL);
    }
    return IppStartUnicastAddressTimer(v2, a1, (unsigned int)v7);
  }
  return result;
}
