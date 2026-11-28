/*
 * XREFs of PciProcessBus @ 0x1C0037A28
 * Callers:
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x1C0001A3C (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x1C0001B20 (PciBridgeUpdateD3Availability.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C00124D8 (ExpressLinkDisableL0sL1State.c)
 *     PciBridgeSpreadExtraResources @ 0x1C0037B90 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeFixChildrenResourceHintAlignments @ 0x1C0037F80 (PciBridgeFixChildrenResourceHintAlignments.c)
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C00382B4 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0056A88 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1C0057080 (ExpressOverrideLinkPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C00571C8 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C0057588 (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1C0057654 (ExpressUpdateBaselineVersion.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C0057790 (ExpressUpdateReceiveLaneExitLatency.c)
 *     PciBridgeReevaluateWindows @ 0x1C00587A4 (PciBridgeReevaluateWindows.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005C970 (PciFpbConfigureChildrenBusNumbers.c)
 */

__int64 __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rbp
  struct _KEVENT *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 result; // rax
  __int16 v8; // ax
  __int64 i; // rdx
  struct _KEVENT *v10; // r15
  struct _KEVENT *v11; // rcx
  _LIST_ENTRY *j; // rsi
  unsigned int *Blink; // rcx
  int v14; // edx

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && (*(_DWORD *)(v2 + 916) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 136) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 48) - 1) <= 1u )
        *(_WORD *)(i + 1070) |= 4u;
    }
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
      goto LABEL_8;
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(a1 + 152);
    v5 = v4;
    if ( v4 )
    {
      while ( 1 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v5 + 48) - 1) <= 1u )
        {
          v8 = *(_WORD *)(v5 + 1070);
          if ( (v8 & 8) != 0 && (v8 & 0x10) == 0 )
            break;
        }
        v5 = *(_QWORD *)(v5 + 136);
        if ( !v5 )
          goto LABEL_7;
      }
      while ( v4 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v4 + 48) - 1) <= 1u && v4 != v5 )
          *(_WORD *)(v4 + 1070) |= 4u;
        v4 = *(_QWORD *)(v4 + 136);
      }
    }
  }
LABEL_7:
  KeSetEvent(v3, 0, 0);
  KeLeaveCriticalRegion();
LABEL_8:
  if ( (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 144) )
      PciBridgeReevaluateWindows();
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 928) )
    {
      ExpressBridgeProcessMaxPayloadSize();
      v6 = *(_QWORD *)(v2 + 928);
      if ( (PciSystemWideHackFlags & 0x40) == 0 && ((*(_DWORD *)v6 - 4) & 0xFFFFFFFD) == 0 )
      {
        v10 = **(struct _KEVENT ***)(v6 + 8);
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v10[7], Executive, 0, 0, 0LL);
        v11 = v10 + 7;
        if ( v10[6].Header.WaitListHead.Flink )
        {
          KeSetEvent(v11, 0, 0);
          KeLeaveCriticalRegion();
          if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 920LL) & 0x100) != 0 )
            goto LABEL_44;
          if ( (int)ExpressBridgeEnableCommonClockConfiguration(v6, v6 + 1336) >= 0 )
            ExpressUpdateReceiveLaneExitLatency(v6 + 1336);
          if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(v6) )
          {
LABEL_44:
            *(_DWORD *)(v6 + 1436) |= 0x20002u;
            *(_WORD *)(v6 + 1432) = 257;
          }
          else
          {
            KeEnterCriticalRegion();
            KeWaitForSingleObject(&v10[7], Executive, 0, 0, 0LL);
            for ( j = v10[6].Header.WaitListHead.Flink; j; j = j[8].Blink )
            {
              Blink = (unsigned int *)j[11].Blink;
              if ( Blink )
              {
                if ( *Blink <= 7 )
                {
                  v14 = 163;
                  if ( _bittest(&v14, *Blink) )
                    ExpressPortInitializeLinkPowerManagement(Blink, v6 + 1432, v6 + 1433, v6 + 1436);
                }
              }
            }
            KeSetEvent(v10 + 7, 0, 0);
            KeLeaveCriticalRegion();
            ExpressUpdateBaselineLinkPowerManagementSupport(v6, v6 + 1432, v6 + 1433);
            ExpressUpdateBaselineVersion(v6);
          }
          ExpressLinkDisableL0sL1State(v6);
        }
        else
        {
          KeSetEvent(v11, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 1184) & 1) != 0 )
    PciFpbConfigureChildrenBusNumbers(a1 + 992);
  else
    PciConfigureBusNumbers(a1);
  PciBridgeFixChildrenResourceHintAlignments(a1);
  result = PciBridgeSpreadExtraResources(a1);
  if ( v2 )
    return PciBridgeUpdateD3Availability((unsigned int *)v2);
  return result;
}
