/*
 * XREFs of PciScanBus @ 0x1C003BB20
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C00416D0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00013F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     PciDeviceIsInHigherSlot @ 0x1C00024E4 (PciDeviceIsInHigherSlot.c)
 *     PciHibernateInfoUpdate @ 0x1C0002E24 (PciHibernateInfoUpdate.c)
 *     PciBusGetNextSlotNumber @ 0x1C0002F10 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciHibernateInfoLogTime @ 0x1C0003600 (PciHibernateInfoLogTime.c)
 *     VmProxyCheckTearDown @ 0x1C0003694 (VmProxyCheckTearDown.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0003764 (PciBusAffectedByConsoleLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0016D28 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x1C0017E34 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C00181F4 (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C00182E4 (WPP_RECORDER_SF_qDDLD.c)
 *     PciProcessBus @ 0x1C0037A28 (PciProcessBus.c)
 *     PciFixupBridgeBusNumbers @ 0x1C003B988 (PciFixupBridgeBusNumbers.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciPreScanBus @ 0x1C0049D80 (PciPreScanBus.c)
 *     PciUnlinkResourceHint @ 0x1C0050818 (PciUnlinkResourceHint.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0059324 (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  int v3; // edx
  int v4; // r12d
  char *DeviceExtension; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  PVOID PoolWithTag; // rax
  unsigned int v9; // r14d
  bool ShouldBeDisabledByConsoleLock; // bl
  bool v11; // zf
  __int64 v12; // rax
  char v13; // r15
  _QWORD *v14; // rdi
  char v15; // r13
  int v16; // edx
  char NextSlotNumber; // di
  __int64 v18; // r8
  __int64 v19; // r9
  ULONG v20; // ebx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  int v24; // ecx
  void *v25; // rdx
  int SlotIdData; // eax
  int v27; // edx
  __int64 v28; // rdi
  int v29; // edx
  void *v30; // r9
  int v31; // edx
  int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // r9
  __int64 i; // rdx
  __int64 v37; // rdx
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  _QWORD *v46; // [rsp+50h] [rbp-B0h] BYREF
  char v47[4]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+5Ch] [rbp-A4h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  _DWORD *v50; // [rsp+68h] [rbp-98h]
  _QWORD v51[224]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+770h] [rbp+670h] BYREF
  int v53; // [rsp+778h] [rbp+678h]
  __int16 v54; // [rsp+77Ch] [rbp+67Ch]

  v50 = a2;
  v52 = 0LL;
  v53 = 0;
  v54 = 0;
  memset(v51, 0, 0x6F8uLL);
  P = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 856), v3, 2, 10, (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
  }
  PciHibernateInfoLogTime(a1, 1);
  v4 = 0;
  DeviceExtension = (char *)PciControlDevice->DeviceExtension;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(DeviceExtension + 8, Executive, 0, 0, 0LL);
  v6 = *((_QWORD *)DeviceExtension + 5);
  if ( v6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    if ( v7 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, *((unsigned int *)DeviceExtension + 8), 0x42696350u);
      P = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 8), 0, 0);
        KeLeaveCriticalRegion();
        v9 = -1073741670;
        goto LABEL_128;
      }
      memmove(PoolWithTag, *((const void **)DeviceExtension + 5), *((unsigned int *)DeviceExtension + 8));
    }
  }
  KeSetEvent((PRKEVENT)(DeviceExtension + 8), 0, 0);
  KeLeaveCriticalRegion();
  PciFixupBridgeBusNumbers(a1);
  if ( PciBusAffectedByConsoleLock(a1) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    if ( ShouldBeDisabledByConsoleLock )
    {
LABEL_24:
      v9 = 0;
      goto LABEL_128;
    }
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 144)
    && !PciKsrBoot
    && (*(_DWORD *)(a1 + 728) & 0x1000000) == 0
    && (PciSystemWideHackFlags & 0x40000) == 0 )
  {
    PciPreScanBus(a1, 0LL);
    *(_QWORD *)(a1 + 728) |= 0x1000000uLL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v11 = *(_DWORD *)(a1 + 356) == 1;
  v12 = *(_QWORD *)(a1 + 152);
  v46 = (_QWORD *)v12;
  if ( !v11 )
  {
    for ( ; v12; v46 = (_QWORD *)v12 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v12 + 1384), 0x100uLL);
      ++v4;
      v12 = v46[17];
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_24;
  }
  for ( ; v12; v46 = (_QWORD *)v12 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 1384), 0xFFFFFFFFFFFFFEFFuLL);
    v12 = v46[17];
  }
  v13 = 0;
  BitNumber = 0;
  v14 = 0LL;
  v15 = 1;
  v9 = -1073741275;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
  while ( 1 )
  {
LABEL_28:
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)v14, v15, &BitNumber);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v20 = BitNumber;
    }
    else
    {
      v20 = BitNumber;
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 856), (unsigned __int8)BitNumber >> 5, v18, v19, Timeout);
    }
    if ( !NextSlotNumber )
      break;
    if ( _bittest64(*(const signed __int64 **)(a1 + 224), v20) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v16) = 3;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 856), v16, 2, 12, (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
      }
      break;
    }
    RtlSetBit((PRTL_BITMAP)(a1 + 216), v20);
    v14 = *(_QWORD **)(a1 + 152);
    v15 = 0;
    v46 = v14;
    if ( v14 )
    {
      while ( 1 )
      {
        if ( *((_DWORD *)v14 + 8) == v20 )
        {
          v23 = v14[173];
          if ( (v23 & 0x80000000) != 0 )
            goto LABEL_28;
          if ( (v23 & 0x200) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                v14 = v46;
              }
              else
              {
                v24 = *((_DWORD *)v14 + 8);
                v14 = v46;
                WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 856), v24 & 0x1F, v21, v22, Timeout);
              }
              v20 = BitNumber;
            }
            if ( PciIsDeviceConfigSpaceUnavailable((__int64)v14) )
              break;
          }
        }
        v14 = (_QWORD *)v14[17];
        v46 = v14;
        if ( !v14 )
          goto LABEL_47;
      }
      if ( WPP_RECORDER_INITIALIZED != v25 )
      {
        v14 = v46;
        if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          WPP_RECORDER_SF_DDDsI(
            *(_QWORD *)(a1 + 856),
            (*(_DWORD *)(v46[16] + 728LL) >> 30) & 1,
            v46[4] & 0x1F,
            v22,
            Timeout);
      }
      _InterlockedOr64(v14 + 173, 0x100uLL);
      v14 = v46;
    }
    else
    {
LABEL_47:
      SlotIdData = PciReadSlotIdData(a1, v20, (__int64)&v52);
      if ( SlotIdData >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v20 = BitNumber;
          }
          else
          {
            v20 = BitNumber;
            LOBYTE(v27) = 5;
            WPP_RECORDER_SF_DD(
              *(_QWORD *)(a1 + 856),
              v27,
              2,
              17,
              (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
              BitNumber & 0x1F,
              (unsigned __int8)BitNumber >> 5);
          }
        }
        v28 = *(_QWORD *)(a1 + 152);
        v46 = (_QWORD *)v28;
        if ( v28 )
        {
          while ( *(_DWORD *)(v28 + 32) != v20
               || (*(_DWORD *)(v28 + 1384) & 0x200LL) != 0
               || !PciIsSameDevice(v28, (__int64)&v52) )
          {
            v28 = *(_QWORD *)(v28 + 136);
            v46 = (_QWORD *)v28;
            if ( !v28 )
              goto LABEL_71;
          }
          if ( WPP_RECORDER_INITIALIZED != v30 )
          {
            if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v29) = 5;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 856),
                v29,
                2,
                18,
                (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
            }
            v28 = (__int64)v46;
            v20 = BitNumber;
          }
          if ( (int)VmProxyCheckTearDown(v28, (__int64)P, v47) >= 0 )
          {
            if ( !v47[0] )
              goto LABEL_89;
            goto LABEL_71;
          }
          v47[0] = 0;
LABEL_89:
          if ( (v20 & 0xE0) != 0 || (v54 & 0x80u) == 0 )
            _InterlockedAnd64((volatile signed __int64 *)(v28 + 1384), 0xFFFFFFFFFF7FFFFFuLL);
          else
            _InterlockedOr64((volatile signed __int64 *)(v28 + 1384), 0x800000uLL);
          _InterlockedOr64((volatile signed __int64 *)(v28 + 1384), 0x100uLL);
          v14 = v46;
          v9 = 0;
        }
        else
        {
LABEL_71:
          KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
          KeLeaveCriticalRegion();
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v31) = 5;
              WPP_RECORDER_SF_(
                *(_QWORD *)(a1 + 856),
                v31,
                2,
                19,
                (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
            }
            v20 = BitNumber;
          }
          v32 = PciProcessNewDevice(a1, v20, (unsigned int)&v52, (_DWORD)P, (__int64)&v46);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
          if ( v32 >= 0 && (v14 = v46) != 0LL )
          {
            v46[17] = 0LL;
            if ( !*(_QWORD *)(a1 + 152) )
            {
              *(_QWORD *)(a1 + 160) = v14;
              *(_QWORD *)(a1 + 152) = v14;
              goto LABEL_102;
            }
            if ( PciDeviceIsInHigherSlot((__int64)v14, *(_QWORD *)(a1 + 160)) )
            {
              *(_QWORD *)(v33 + 136) = v14;
              v13 = 1;
              *(_QWORD *)(a1 + 160) = v14;
              v9 = 0;
            }
            else if ( PciDeviceIsInHigherSlot(v34, (__int64)v14) )
            {
              v14[17] = v35;
              v13 = 1;
              *(_QWORD *)(a1 + 152) = v14;
              v9 = 0;
            }
            else
            {
              for ( i = *(_QWORD *)(v35 + 136); i; i = *(_QWORD *)(v37 + 136) )
              {
                if ( !PciDeviceIsInHigherSlot((__int64)v14, i) )
                  break;
                v35 = v37;
              }
              v14[17] = *(_QWORD *)(v35 + 136);
              *(_QWORD *)(v35 + 136) = v14;
              if ( *(_QWORD *)(a1 + 160) == v35 )
              {
                *(_QWORD *)(a1 + 160) = v14;
                v13 = 1;
                v9 = 0;
              }
              else
              {
LABEL_102:
                v13 = 1;
                v9 = 0;
              }
            }
          }
          else
          {
            memset(v51, 0, 0x6F8uLL);
            HIDWORD(v51[3]) = *(_DWORD *)(a1 + 292);
            v51[15] = *(_QWORD *)(a1 + 136);
            LODWORD(v51[4]) = v20;
            v51[16] = a1;
            if ( (v54 & 0x80u) != 0 )
              v51[173] |= 0x800000uLL;
            v14 = v51;
          }
        }
      }
      else if ( SlotIdData == -1073741632 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
LABEL_59:
            v14 = v46;
          }
          else
          {
            LOBYTE(v27) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 856),
              v27,
              2,
              15,
              (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
            v14 = v46;
          }
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          goto LABEL_59;
        LOBYTE(v27) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 856),
          v27,
          2,
          16,
          (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
          SlotIdData);
        v14 = v46;
      }
    }
  }
  v38 = *(_QWORD **)(a1 + 152);
  v46 = v38;
  if ( v38 )
  {
    v39 = v38;
    do
    {
      if ( (v38[173] & 0x100LL) != 0 )
      {
        ++v4;
      }
      else
      {
        v13 = 1;
        _InterlockedOr64(v39 + 173, 0x200uLL);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v38 = v46;
        }
        else
        {
          v38 = v46;
          LOBYTE(v16) = 3;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 856),
            v16,
            2,
            20,
            (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
            (char)v46);
        }
        v40 = *(_QWORD *)(a1 + 936);
        if ( v40 )
          PciUnlinkResourceHint(v40, *((unsigned int *)v38 + 8));
      }
      v39 = (_QWORD *)v38[17];
      v46 = v39;
      v38 = v39;
    }
    while ( v39 );
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v13 )
    PciProcessBus(a1);
  if ( !v4 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x80000uLL);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v41) )
    {
      LOBYTE(v42) = 1;
      PciSetBusDisabledByConsoleLock(v43, v42);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
LABEL_128:
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v50 = v4;
  return v9;
}
