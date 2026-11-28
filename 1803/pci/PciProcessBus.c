/*
 * XREFs of PciProcessBus @ 0x1C004663C
 * Callers:
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x1C00095A8 (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x1C0009650 (PciBridgeUpdateD3Availability.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0011FA4 (ExpressLinkDisableL0sL1State.c)
 *     PciConfigureBusNumbers @ 0x1C0046760 (PciConfigureBusNumbers.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C00468E4 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004F744 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1C004FBB0 (ExpressOverrideLinkPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C004FCCC (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C005005C (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1C0050104 (ExpressUpdateBaselineVersion.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C005021C (ExpressUpdateReceiveLaneExitLatency.c)
 *     PciBridgeReevaluateWindows @ 0x1C0050F70 (PciBridgeReevaluateWindows.c)
 */

char __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  char result; // al
  __int16 v7; // ax
  __int64 i; // rdx
  struct _KEVENT *v9; // r15
  struct _KEVENT *v10; // rcx
  _LIST_ENTRY *j; // rdi
  unsigned int *Blink; // rcx
  int v13; // edx

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 && (*(_DWORD *)(v2 + 660) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 44) - 1) <= 1u )
        *(_WORD *)(i + 1022) |= 4u;
    }
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
      goto LABEL_8;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 104);
    v4 = v3;
    if ( v3 )
    {
      while ( 1 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v4 + 44) - 1) <= 1u )
        {
          v7 = *(_WORD *)(v4 + 1022);
          if ( (v7 & 8) != 0 && (v7 & 0x10) == 0 )
            break;
        }
        v4 = *(_QWORD *)(v4 + 88);
        if ( !v4 )
          goto LABEL_7;
      }
      while ( v3 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v3 + 44) - 1) <= 1u && v3 != v4 )
          *(_WORD *)(v3 + 1022) |= 4u;
        v3 = *(_QWORD *)(v3 + 88);
      }
    }
  }
LABEL_7:
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
LABEL_8:
  if ( (*(_DWORD *)(a1 + 656) & 0x80000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 96) )
      PciBridgeReevaluateWindows();
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 672) )
    {
      ExpressBridgeProcessMaxPayloadSize();
      v5 = *(_QWORD *)(v2 + 672);
      if ( (PciSystemWideHackFlags & 0x40) == 0 && ((*(_DWORD *)v5 - 4) & 0xFFFFFFFD) == 0 )
      {
        v9 = **(struct _KEVENT ***)(v5 + 8);
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v9[5], Executive, 0, 0, 0LL);
        v10 = v9 + 5;
        if ( v9[4].Header.WaitListHead.Flink )
        {
          KeSetEvent(v10, 0, 0);
          KeLeaveCriticalRegion();
          if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 664LL) & 0x100) != 0 )
            goto LABEL_42;
          if ( (int)ExpressBridgeEnableCommonClockConfiguration(v5, v5 + 1256) >= 0 )
            ExpressUpdateReceiveLaneExitLatency(v5 + 1256);
          if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(v5) )
          {
LABEL_42:
            *(_DWORD *)(v5 + 1348) |= 0x20002u;
            *(_WORD *)(v5 + 1344) = 257;
          }
          else
          {
            KeEnterCriticalRegion();
            KeWaitForSingleObject(&v9[5], Executive, 0, 0, 0LL);
            for ( j = v9[4].Header.WaitListHead.Flink; j; j = j[5].Blink )
            {
              Blink = (unsigned int *)j[8].Blink;
              if ( Blink )
              {
                if ( *Blink <= 7 )
                {
                  v13 = 163;
                  if ( _bittest(&v13, *Blink) )
                    ExpressPortInitializeLinkPowerManagement(Blink, v5 + 1344, v5 + 1345, v5 + 1348);
                }
              }
            }
            KeSetEvent(v9 + 5, 0, 0);
            KeLeaveCriticalRegion();
            ExpressUpdateBaselineLinkPowerManagementSupport(v5, v5 + 1344, v5 + 1345);
            ExpressUpdateBaselineVersion(v5);
          }
          ExpressLinkDisableL0sL1State(v5);
        }
        else
        {
          KeSetEvent(v10, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
  }
  result = PciConfigureBusNumbers(a1);
  if ( v2 )
    return PciBridgeUpdateD3Availability((struct _KEVENT **)v2);
  return result;
}
