/*
 * XREFs of IppRestartDad @ 0x1C007D4A0
 * Callers:
 *     IppReconnectAddresses @ 0x1C007D2C8 (IppReconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppStartUnicastAddressTimer @ 0x1C007D5CC (IppStartUnicastAddressTimer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007D844 (IppScheduleActiveReferenceProcessing.c)
 *     IppInterfaceDadEnabled @ 0x1C007D898 (IppInterfaceDadEnabled.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0158D1C (McTemplateK0qsqqbqqbqq.c)
 *     IppProcessDadCompletion @ 0x1C015BB0C (IppProcessDadCompletion.c)
 *     IppTraceDadStateChangeEvent @ 0x1C015C4FC (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  __int64 *v9; // rdx
  __int64 result; // rax
  bool v11; // zf
  __int64 v12; // r9

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  if ( (dword_1C01E9F14 & 2) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
      LODWORD(v5) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_STARTED,
      v5,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v6 + 8));
  }
LABEL_2:
  v9 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 704), v9);
  if ( (*(_BYTE *)(v2 + 400) & 1) != 0 )
  {
    v12 = 6LL;
LABEL_26:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v8, v5, v12);
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 17692) )
  {
    v12 = 7LL;
    goto LABEL_26;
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
    return IppStartUnicastAddressTimer(v2, a1, (unsigned int)v8, 1LL);
  }
  return result;
}
