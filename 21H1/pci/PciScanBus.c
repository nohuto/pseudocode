/*
 * XREFs of PciScanBus @ 0x1C0043020
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0041760 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00056C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0007008 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00070AC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000724C (WPP_RECORDER_SF_DD.c)
 *     PciHibernateInfoUpdate @ 0x1C0007320 (PciHibernateInfoUpdate.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0007448 (PciBusAffectedByConsoleLock.c)
 *     PciIsSameDevice @ 0x1C0008FD0 (PciIsSameDevice.c)
 *     VmProxyCheckTearDown @ 0x1C0009038 (VmProxyCheckTearDown.c)
 *     PciBusGetNextSlotNumber @ 0x1C0009260 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0009480 (PciReadSlotIdData.c)
 *     PciHibernateInfoLogTime @ 0x1C000AF84 (PciHibernateInfoLogTime.c)
 *     PciFpgaControlLogBusScanCount @ 0x1C000B018 (PciFpgaControlLogBusScanCount.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C000BCB0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciDeviceIsInHigherSlot @ 0x1C001080C (PciDeviceIsInHigherSlot.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memmove @ 0x1C00116C0 (memmove.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C001A8A4 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x1C001BF88 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C001C348 (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C001C438 (WPP_RECORDER_SF_qDDLD.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0042174 (PciFixupBridgeBusNumbers.c)
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 *     PciProcessBus @ 0x1C004C72C (PciProcessBus.c)
 *     PciPreScanBus @ 0x1C004D6E8 (PciPreScanBus.c)
 *     PciUnlinkResourceHint @ 0x1C005537C (PciUnlinkResourceHint.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C005E928 (PciSetBusDisabledByConsoleLock.c)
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
  char v14; // r13
  int v15; // edx
  char NextSlotNumber; // di
  __int64 v17; // r8
  __int64 v18; // r9
  ULONG v19; // ebx
  __int64 v20; // r9
  __int64 v21; // rax
  void *v22; // rdx
  int SlotIdData; // eax
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  void *v27; // r9
  int v28; // edi
  int v29; // edx
  int v30; // edi
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // r10
  __int64 j; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v46[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *i; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  _DWORD *v50; // [rsp+70h] [rbp-90h]
  _QWORD v51[230]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v53; // [rsp+7B8h] [rbp+6B8h]
  __int16 v54; // [rsp+7BCh] [rbp+6BCh]

  v50 = a2;
  v52 = 0LL;
  v53 = 0;
  v54 = 0;
  i = 0LL;
  memset(v51, 0, 0x728uLL);
  v46[0] = 0;
  P = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), v3, 2, 10, (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids);
  }
  PciFpgaControlLogBusScanCount(a1, 1);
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
        goto LABEL_129;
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
      goto LABEL_129;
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
  i = (_QWORD *)v12;
  if ( !v11 )
  {
    for ( ; v12; i = (_QWORD *)v12 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v12 + 1400), 0x100uLL);
      ++v4;
      v12 = i[19];
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_24;
  }
  for ( ; v12; i = (_QWORD *)v12 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
    v12 = i[19];
  }
  i = 0LL;
  v13 = 0;
  BitNumber = 0;
  v14 = 1;
  v9 = -1073741275;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
LABEL_28:
  while ( 2 )
  {
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)i, v14, &BitNumber);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v19 = BitNumber;
    }
    else
    {
      v19 = BitNumber;
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 864), (unsigned __int8)BitNumber >> 5, v17, v18, Timeout);
    }
    if ( !NextSlotNumber )
      goto LABEL_110;
    if ( !_bittest64(*(const signed __int64 **)(a1 + 224), v19) )
    {
      RtlSetBit((PRTL_BITMAP)(a1 + 216), v19);
      v14 = 0;
      for ( i = *(_QWORD **)(a1 + 152); i; i = (_QWORD *)i[19] )
      {
        if ( *((_DWORD *)i + 8) == v19 )
        {
          v21 = i[175];
          if ( (v21 & 0x80000000) != 0 )
            goto LABEL_28;
          if ( (v21 & 0x200) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_qDDLD(
                  *(_QWORD *)(a1 + 864),
                  (unsigned __int8)*((_DWORD *)i + 8) >> 5,
                  i[4] & 0x1F,
                  v20,
                  Timeout);
              v19 = BitNumber;
            }
            if ( PciIsDeviceConfigSpaceUnavailable((__int64)i) )
            {
              if ( WPP_RECORDER_INITIALIZED != v22 && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
                WPP_RECORDER_SF_DDDsI(
                  *(_QWORD *)(a1 + 864),
                  (*(_DWORD *)(i[18] + 728LL) >> 30) & 1,
                  i[4] & 0x1F,
                  (__int64)i,
                  Timeout);
              _InterlockedOr64(i + 175, 0x100uLL);
              goto LABEL_28;
            }
          }
        }
      }
      SlotIdData = PciReadSlotIdData(a1, v19, (__int64)&v52);
      if ( SlotIdData < 0 )
      {
        if ( SlotIdData == -1073741632 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v24) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 864),
              v24,
              2,
              15,
              (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          LOBYTE(v24) = 3;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 864),
            v24,
            2,
            16,
            (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids,
            SlotIdData);
        }
        continue;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v19 = BitNumber;
        }
        else
        {
          v19 = BitNumber;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 864),
            5u,
            2u,
            0x11u,
            (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids);
        }
      }
      v25 = *(_QWORD *)(a1 + 152);
      i = (_QWORD *)v25;
      if ( !v25 )
      {
LABEL_70:
        v28 = (int)P;
        goto LABEL_71;
      }
      while ( 1 )
      {
        if ( *(_DWORD *)(v25 + 32) == v19 && (*(_DWORD *)(v25 + 1400) & 0x200LL) == 0 )
        {
          if ( PciIsSameDevice(v25, (__int64)&v52) )
          {
            if ( WPP_RECORDER_INITIALIZED != v27 )
            {
              if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
              {
                LOBYTE(v26) = 5;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 864),
                  v26,
                  2,
                  18,
                  (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids);
              }
              v19 = BitNumber;
            }
            v28 = (int)P;
            if ( (int)VmProxyCheckTearDown((__int64)i, (__int64)P, v46) >= 0 )
            {
              if ( !v46[0] )
                goto LABEL_89;
LABEL_71:
              KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
              KeLeaveCriticalRegion();
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                {
                  LOBYTE(v29) = 5;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 864),
                    v29,
                    2,
                    19,
                    (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids);
                }
                v19 = BitNumber;
              }
              v30 = PciProcessNewDevice(a1, v19, (unsigned int)&v52, v28, (__int64)&i);
              KeEnterCriticalRegion();
              KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
              if ( v30 < 0 || (v31 = (__int64)i) == 0 )
              {
                memset(v51, 0, 0x728uLL);
                HIDWORD(v51[3]) = *(_DWORD *)(a1 + 292);
                v51[17] = *(_QWORD *)(a1 + 136);
                LODWORD(v51[4]) = v19;
                v51[18] = a1;
                if ( (v54 & 0x80u) != 0 )
                  v51[175] |= 0x800000uLL;
                i = v51;
                goto LABEL_28;
              }
              i[19] = 0LL;
              if ( *(_QWORD *)(a1 + 152) )
              {
                if ( PciDeviceIsInHigherSlot(v31, *(_QWORD *)(a1 + 160)) )
                {
                  *(_QWORD *)(v32 + 152) = v33;
                  v13 = 1;
                  *(_QWORD *)(a1 + 160) = v33;
                  v9 = 0;
                  _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                  goto LABEL_28;
                }
                if ( PciDeviceIsInHigherSlot(v34, v33) )
                {
                  *(_QWORD *)(v31 + 152) = v35;
                  goto LABEL_102;
                }
                for ( j = *(_QWORD *)(v35 + 152); j; j = *(_QWORD *)(v37 + 152) )
                {
                  if ( !PciDeviceIsInHigherSlot(v31, j) )
                    break;
                  v35 = v37;
                }
                *(_QWORD *)(v31 + 152) = *(_QWORD *)(v35 + 152);
                *(_QWORD *)(v35 + 152) = v31;
                if ( *(_QWORD *)(a1 + 160) == v35 )
                {
                  *(_QWORD *)(a1 + 160) = v31;
                  v13 = 1;
                  v9 = 0;
                  _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                  goto LABEL_28;
                }
              }
              else
              {
                *(_QWORD *)(a1 + 160) = v31;
LABEL_102:
                *(_QWORD *)(a1 + 152) = v31;
              }
              v13 = 1;
              v9 = 0;
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
              goto LABEL_28;
            }
            v46[0] = 0;
LABEL_89:
            if ( (v19 & 0xE0) != 0 || (v54 & 0x80u) == 0 )
              _InterlockedAnd64(i + 175, 0xFFFFFFFFFF7FFFFFuLL);
            else
              _InterlockedOr64(i + 175, 0x800000uLL);
            _InterlockedOr64(i + 175, 0x100uLL);
            v9 = 0;
            goto LABEL_28;
          }
          v25 = (__int64)i;
        }
        v25 = *(_QWORD *)(v25 + 152);
        i = (_QWORD *)v25;
        if ( !v25 )
          goto LABEL_70;
      }
    }
    break;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v15) = 3;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), v15, 2, 12, (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids);
  }
LABEL_110:
  v38 = *(_QWORD *)(a1 + 152);
  i = (_QWORD *)v38;
  if ( v38 )
  {
    v39 = v38;
    do
    {
      if ( (*(_DWORD *)(v38 + 1400) & 0x100LL) != 0 )
      {
        ++v4;
      }
      else
      {
        v13 = 1;
        _InterlockedOr64((volatile signed __int64 *)(v39 + 1400), 0x200uLL);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          LOBYTE(v39) = 3;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 864),
            v39,
            2,
            20,
            (__int64)&WPP_c388c868c099317b2141e44a32cee88a_Traceguids,
            (char)i);
        }
        v40 = *(_QWORD *)(a1 + 952);
        if ( v40 )
          PciUnlinkResourceHint(v40, *((unsigned int *)i + 8));
        v38 = (__int64)i;
      }
      v39 = *(_QWORD *)(v38 + 152);
      i = (_QWORD *)v39;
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
LABEL_129:
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v50 = v4;
  PciFpgaControlLogBusScanCount(a1, 0);
  return v9;
}
