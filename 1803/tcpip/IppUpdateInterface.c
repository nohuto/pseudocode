/*
 * XREFs of IppUpdateInterface @ 0x1C007EC20
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C0160C08 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007F024 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C014770C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C014B120 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C014B424 (IppStopForwarding.c)
 *     IppUpdateFlPacketFilter @ 0x1C014B5F8 (IppUpdateFlPacketFilter.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C014B724 (IppUpdateInterfaceIdentifier.c)
 *     McTemplateK0qqqqqqqqqqq @ 0x1C014BD40 (McTemplateK0qqqqqqqqqqq.c)
 *     IppResetNeighborsAtDpc @ 0x1C0158434 (IppResetNeighborsAtDpc.c)
 */

char __fastcall IppUpdateInterface(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  __int64 v14; // rdi
  volatile signed __int32 *v15; // rax
  void (*v16)(void); // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // rcx
  char v21; // al
  char v22; // cl
  bool v23; // zf
  char v24; // al
  unsigned int v25; // esi

  v14 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( a2 != -1 && *(_DWORD *)(a1 + 312) != a2 )
    *(_DWORD *)(a1 + 312) = a2;
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      v16 = *(void (**)(void))(v14 + 152);
    else
      v16 = *(void (**)(void))(v14 + 160);
    v16();
  }
  if ( a4 != -1 )
  {
    a2 = *(unsigned __int8 *)(a1 + 400);
    if ( ((a2 >> 3) & 1) != (a4 != 0) )
    {
      *(_BYTE *)(a1 + 400) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
      v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v18 = v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1);
      v19 = 1;
      v20 = v18 >> 8;
      if ( (_DWORD)v20 != -1 )
        v19 = v20 + 1;
      IppTimerUpdateNextExpirationTick(v20, v19);
    }
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) == 0 || (LOBYTE(v15) = *(_BYTE *)(a1 + 400), ((unsigned __int8)v15 & 2) != 0) )
  {
    LOBYTE(a2) = a5;
    LOBYTE(v15) = IppUpdateInterfaceConfigurationFlags(a1, a2, a6, 0, 1);
  }
  if ( a7 != -1 )
  {
    LODWORD(v15) = a7 != 0;
    if ( ((*(unsigned __int8 *)(a1 + 400) >> 4) & 1) != (_DWORD)v15 )
    {
      if ( a7 )
        IppStartForwarding(a1);
      else
        IppStopForwarding(a1);
      LOBYTE(v15) = IppNotifyInterfaceChange(a1, 0, 0, 0, (~*(_BYTE *)(a1 + 400) & 0x10 | 0x40u) >> 4);
    }
  }
  if ( a8 != -1 )
  {
    LODWORD(v15) = a8 != 0;
    if ( ((*(unsigned __int8 *)(a1 + 400) >> 5) & 1) != (_DWORD)v15 )
    {
      *(_BYTE *)(a1 + 400) = *(_BYTE *)(a1 + 400) & 0xDF | (a8 != 0 ? 0x20 : 0);
      v15 = (volatile signed __int32 *)(*(_QWORD *)a1 + 20LL);
      _InterlockedAdd(v15, 1u);
    }
  }
  if ( a9 != -1 )
  {
    LODWORD(v15) = a9 != 0;
    if ( ((*(unsigned __int8 *)(a1 + 400) >> 6) & 1) != (_DWORD)v15 )
    {
      v21 = *(_BYTE *)(a1 + 400) & 0xBF | (a9 != 0 ? 0x40 : 0);
      *(_BYTE *)(a1 + 400) = v21;
      LOBYTE(v15) = IppNotifyInterfaceChange(a1, 0, 0, 0, ((unsigned __int8)~v21 >> 6) | 6u);
    }
  }
  if ( a10 != -1 )
  {
    LOBYTE(v15) = *(_BYTE *)(a1 + 402);
    v22 = (unsigned __int8)v15 & 8;
    if ( a10 )
    {
      if ( !v22 )
      {
        *(_BYTE *)(a1 + 402) = (unsigned __int8)v15 | 8;
        LOBYTE(v15) = IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v22 )
    {
      LOBYTE(v15) = (unsigned __int8)v15 & 0xF7;
      v23 = (*(_DWORD *)(a1 + 436))-- == 1;
      *(_BYTE *)(a1 + 402) = (_BYTE)v15;
      if ( v23 )
        LOBYTE(v15) = IppUpdateFlPacketFilter(a1, 0LL, 0LL);
    }
  }
  if ( a11 != -1 )
  {
    LOBYTE(v15) = *(_BYTE *)(a1 + 400);
    if ( a11 )
    {
      if ( (char)v15 < 0 )
        goto LABEL_12;
      v24 = (unsigned __int8)v15 | 0x80;
    }
    else
    {
      if ( (char)v15 >= 0 )
        goto LABEL_12;
      v24 = (unsigned __int8)v15 & 0x7F;
    }
    *(_BYTE *)(a1 + 400) = v24;
    LOBYTE(v15) = IppResetNeighborsAtDpc(a1);
  }
LABEL_12:
  if ( a12 != -1 )
    LOBYTE(v15) = IppUpdateInterfaceIdentifier(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    LOBYTE(v15) = dword_1C01E9F14;
    if ( (dword_1C01E9F14 & 0x20) != 0 )
    {
      v25 = *(unsigned __int8 *)(a1 + 400);
      LOBYTE(v15) = McTemplateK0qqqqqqqqqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (v25 >> 4) & 1,
                      (*(unsigned __int8 *)(a1 + 402) >> 3) & 1,
                      *(_DWORD *)(a1 + 8),
                      (v25 & 2) != 0,
                      (v25 & 8) != 0,
                      (v25 & 0x10) != 0,
                      (*(_BYTE *)(a1 + 402) & 8) != 0,
                      *(_BYTE *)(a1 + 400) >> 7,
                      (*(_BYTE *)(a1 + 400) & 4) != 0,
                      (v25 & 0x20) != 0,
                      (v25 & 0x40) != 0,
                      **(_DWORD **)a1,
                      *(_WORD *)(v14 + 28));
    }
  }
  return (char)v15;
}
