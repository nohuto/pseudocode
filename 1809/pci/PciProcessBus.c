/*
 * XREFs of PciProcessBus @ 0x1C0044194
 * Callers:
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x1C00066D8 (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x1C0006798 (PciBridgeUpdateD3Availability.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0012418 (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0043FBC (ExpressBridgeProcessMaxPayloadSize.c)
 *     PciConfigureBusNumbers @ 0x1C00442E0 (PciConfigureBusNumbers.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0055328 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1C0055910 (ExpressOverrideLinkPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C0055A4C (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C0055E04 (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1C0055EC4 (ExpressUpdateBaselineVersion.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C0055FF4 (ExpressUpdateReceiveLaneExitLatency.c)
 *     PciBridgeReevaluateWindows @ 0x1C0056EB8 (PciBridgeReevaluateWindows.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005AC7C (PciFpbConfigureChildrenBusNumbers.c)
 */

__int64 __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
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
          v8 = *(_WORD *)(v4 + 1022);
          if ( (v8 & 8) != 0 && (v8 & 0x10) == 0 )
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
  if ( (*(_DWORD *)(a1 + 680) & 0x80000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 96) )
      PciBridgeReevaluateWindows();
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 672);
    if ( v5 )
    {
      ExpressBridgeProcessMaxPayloadSize(v5);
      v6 = *(_QWORD *)(v2 + 672);
      if ( (PciSystemWideHackFlags & 0x40) == 0 && ((*(_DWORD *)v6 - 4) & 0xFFFFFFFD) == 0 )
      {
        v10 = **(struct _KEVENT ***)(v6 + 8);
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v10[5], Executive, 0, 0, 0LL);
        v11 = v10 + 5;
        if ( v10[4].Header.WaitListHead.Flink )
        {
          KeSetEvent(v11, 0, 0);
          KeLeaveCriticalRegion();
          if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 664LL) & 0x100) != 0 )
            goto LABEL_44;
          if ( (int)ExpressBridgeEnableCommonClockConfiguration(v6, v6 + 1312) >= 0 )
            ExpressUpdateReceiveLaneExitLatency(v6 + 1312);
          if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(v6) )
          {
LABEL_44:
            *(_DWORD *)(v6 + 1412) |= 0x20002u;
            *(_WORD *)(v6 + 1408) = 257;
          }
          else
          {
            KeEnterCriticalRegion();
            KeWaitForSingleObject(&v10[5], Executive, 0, 0, 0LL);
            for ( j = v10[4].Header.WaitListHead.Flink; j; j = j[5].Blink )
            {
              Blink = (unsigned int *)j[8].Blink;
              if ( Blink )
              {
                if ( *Blink <= 7 )
                {
                  v14 = 163;
                  if ( _bittest(&v14, *Blink) )
                    ExpressPortInitializeLinkPowerManagement(Blink, v6 + 1408, v6 + 1409, v6 + 1412);
                }
              }
            }
            KeSetEvent(v10 + 5, 0, 0);
            KeLeaveCriticalRegion();
            ExpressUpdateBaselineLinkPowerManagementSupport(v6, v6 + 1408, v6 + 1409);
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
  if ( (*(_DWORD *)(a1 + 1144) & 1) != 0 )
    result = PciFpbConfigureChildrenBusNumbers(a1 + 944);
  else
    result = PciConfigureBusNumbers(a1);
  if ( v2 )
    return PciBridgeUpdateD3Availability((unsigned int *)v2);
  return result;
}
