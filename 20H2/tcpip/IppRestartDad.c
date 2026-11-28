/*
 * XREFs of IppRestartDad @ 0x1C008D328
 * Callers:
 *     IppReconnectAddresses @ 0x1C008D174 (IppReconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     IppStartUnicastAddressTimer @ 0x1C004E810 (IppStartUnicastAddressTimer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0087F0C (IppScheduleActiveReferenceProcessing.c)
 *     IppInterfaceDadEnabled @ 0x1C008D468 (IppInterfaceDadEnabled.c)
 *     TtStopTimer @ 0x1C00976A8 (TtStopTimer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0163770 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppProcessDadCompletion @ 0x1C0166734 (IppProcessDadCompletion.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0167164 (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rdx
  __int64 result; // rax
  bool v11; // zf
  __int64 v12; // r9

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 1;
  v6 = MEMORY[0xFFFFF78000000008];
  v7 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1C0208D84 & 2) != 0 )
  {
    if ( (char *)v7 == Ipv4Global )
    {
      if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        goto LABEL_2;
    }
    else
    {
      if ( dword_1C0200D24 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        goto LABEL_2;
      LODWORD(v6) = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_STARTED,
      v6,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v7 + 8));
  }
LABEL_2:
  v9 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 712), v9);
  if ( (*(_BYTE *)(v2 + 408) & 1) != 0 )
  {
    v12 = 6LL;
LABEL_29:
    LOBYTE(v6) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v8, v6, v12);
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v7 + 19788) )
  {
    v12 = 7LL;
    goto LABEL_29;
  }
  if ( *(_DWORD *)(v2 + 40) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0LL, 12, 1);
    v11 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 500) + 1;
    if ( v11 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2LL, 1LL);
    }
    if ( *(_BYTE *)(a1 + 60) == 36 && *(_DWORD *)(v2 + 504) >= 0xAu )
      v5 = 120;
    return IppStartUnicastAddressTimer(v2, a1, v8, v5);
  }
  return result;
}
