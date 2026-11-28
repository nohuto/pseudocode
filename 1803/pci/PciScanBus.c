/*
 * XREFs of PciScanBus @ 0x1C00371F0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     PciDeviceIsInHigherSlot @ 0x1C0003AE8 (PciDeviceIsInHigherSlot.c)
 *     PciHibernateInfoUpdate @ 0x1C0004420 (PciHibernateInfoUpdate.c)
 *     PciBusGetNextSlotNumber @ 0x1C00044F0 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciHibernateInfoLogTime @ 0x1C0004ADC (PciHibernateInfoLogTime.c)
 *     VmProxyCheckTearDown @ 0x1C0004B54 (VmProxyCheckTearDown.c)
 *     PciIsSameDevice @ 0x1C0004BC0 (PciIsSameDevice.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0004C24 (PciBusAffectedByConsoleLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x1C000BE1C (WPP_RECORDER_SF_DDDsI.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0015FA0 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C0016CEC (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0016DD4 (WPP_RECORDER_SF_qDDLD.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0037198 (PciFixupBridgeBusNumbers.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 *     PciProcessBus @ 0x1C004663C (PciProcessBus.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C00519E0 (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  int v3; // r12d
  _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *Blink; // rax
  bool v6; // zf
  __int64 v7; // rax
  _QWORD *v8; // rdi
  unsigned int v9; // r13d
  char v10; // r14
  int v11; // edx
  char NextSlotNumber; // di
  __int64 v13; // r9
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  int SlotIdData; // eax
  int v19; // edx
  __int64 v20; // rdi
  int v21; // edx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // edx
  _QWORD *v27; // rbx
  char v28; // di
  _QWORD *v29; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  PVOID PoolWithTag; // rax
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v35; // r9
  __int64 i; // rdx
  __int64 v37; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+50h] [rbp-B0h]
  char v43[7]; // [rsp+51h] [rbp-AFh] BYREF
  _QWORD *v44; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  _DWORD *v47; // [rsp+70h] [rbp-90h]
  _QWORD v48[186]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v49[12]; // [rsp+650h] [rbp+550h] BYREF
  char v50; // [rsp+65Ch] [rbp+55Ch]

  v47 = a2;
  P = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 776),
      (_DWORD)a2,
      2,
      10,
      (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
  }
  PciHibernateInfoLogTime(a1, 1);
  v3 = 0;
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Flink->Blink, Executive, 0, 0, 0LL);
  Blink = Flink[2].Blink;
  if ( Blink )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( *((_WORD *)&Blink->Flink + v32) );
    if ( v32 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, LODWORD(Flink[2].Flink), 0x42696350u);
      P = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeSetEvent((PRKEVENT)&Flink->Blink, 0, 0);
        KeLeaveCriticalRegion();
        v9 = -1073741670;
        goto LABEL_59;
      }
      memmove(PoolWithTag, Flink[2].Blink, LODWORD(Flink[2].Flink));
    }
  }
  KeSetEvent((PRKEVENT)&Flink->Blink, 0, 0);
  KeLeaveCriticalRegion();
  PciFixupBridgeBusNumbers(a1);
  if ( PciBusAffectedByConsoleLock(a1) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    if ( ShouldBeDisabledByConsoleLock )
    {
LABEL_81:
      v9 = 0;
      goto LABEL_59;
    }
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  if ( !*(_QWORD *)(a1 + 96)
    && (((*(_QWORD *)(a1 + 656) & 0x1000000LL) == 0) & !_bittest(&PciSystemWideHackFlags, 0x12u)) != 0 )
  {
    PciPreScanBus(a1, 0LL);
    *(_QWORD *)(a1 + 656) |= 0x1000000uLL;
  }
  v6 = *(_DWORD *)(a1 + 308) == 1;
  v7 = *(_QWORD *)(a1 + 104);
  v44 = (_QWORD *)v7;
  if ( !v6 )
  {
    for ( ; v7; v44 = (_QWORD *)v7 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 1328), 0x100uLL);
      ++v3;
      v7 = v44[11];
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_81;
  }
  for ( ; v7; v44 = (_QWORD *)v7 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 1328), 0xFFFFFFFFFFFFFEFFuLL);
    v7 = v44[11];
  }
  BitNumber = 0;
  v42 = 0;
  v8 = 0LL;
  v9 = -1073741275;
  v10 = 1;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 168));
  while ( 1 )
  {
LABEL_9:
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)v8, v10, &BitNumber);
    v14 = BitNumber;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 776), BitNumber & 0x1F, (unsigned __int8)BitNumber >> 5, v13, Timeout);
    if ( !NextSlotNumber )
      break;
    if ( _bittest64(*(const signed __int64 **)(a1 + 176), v14) )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 776), v11, 2, 12, (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
      break;
    }
    RtlSetBit((PRTL_BITMAP)(a1 + 168), v14);
    v8 = *(_QWORD **)(a1 + 104);
    v10 = 0;
    v44 = v8;
    if ( v8 )
    {
      while ( 1 )
      {
        v17 = *((_DWORD *)v8 + 7);
        if ( v17 == (_DWORD)v14 )
        {
          v25 = v8[166];
          if ( (v25 & 0x80000000) != 0 )
            goto LABEL_9;
          if ( (v25 & 0x200) == 0 )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 776), (unsigned __int8)v17 >> 5, v15, v16, Timeout);
            if ( PciIsDeviceConfigSpaceUnavailable((__int64)v8) )
              break;
          }
        }
        v8 = (_QWORD *)v8[11];
        v44 = v8;
        if ( !v8 )
          goto LABEL_16;
      }
      WPP_RECORDER_SF_DDDsI(
        *(_QWORD *)(a1 + 776),
        (*(_DWORD *)(v8[10] + 656LL) >> 30) & 1,
        *((_DWORD *)v8 + 7) & 0x1F,
        v16,
        Timeout);
      _InterlockedOr64(v8 + 166, 0x100uLL);
      v8 = v44;
    }
    else
    {
LABEL_16:
      SlotIdData = PciReadSlotIdData(a1, v14, (__int64)v49);
      if ( SlotIdData >= 0 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 776),
            5u,
            2u,
            0x11u,
            (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
        v20 = *(_QWORD *)(a1 + 104);
        v44 = (_QWORD *)v20;
        if ( !v20 )
          goto LABEL_25;
        while ( *(_DWORD *)(v20 + 28) != (_DWORD)v14
             || (*(_DWORD *)(v20 + 1328) & 0x200LL) != 0
             || !PciIsSameDevice(v20, (__int64)v49) )
        {
          v20 = *(_QWORD *)(v20 + 88);
          v44 = (_QWORD *)v20;
          if ( !v20 )
            goto LABEL_25;
        }
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v26) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 776), v26, 2, 18, (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
        }
        if ( (int)VmProxyCheckTearDown(v20, (__int64)P, v43) < 0 )
        {
          v43[0] = 0;
          goto LABEL_45;
        }
        if ( v43[0] )
        {
LABEL_25:
          KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
          KeLeaveCriticalRegion();
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v21) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 776),
              v21,
              2,
              19,
              (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
          }
          v22 = PciProcessNewDevice(a1, v14, (unsigned int)v49, (_DWORD)P, (__int64)&v44);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
          if ( v22 >= 0 && (v8 = v44) != 0LL )
          {
            v44[11] = 0LL;
            if ( !*(_QWORD *)(a1 + 104) )
            {
              *(_QWORD *)(a1 + 112) = v8;
LABEL_66:
              *(_QWORD *)(a1 + 104) = v8;
              goto LABEL_32;
            }
            if ( PciDeviceIsInHigherSlot((__int64)v8, *(_QWORD *)(a1 + 112)) )
            {
              *(_QWORD *)(v23 + 88) = v8;
              *(_QWORD *)(a1 + 112) = v8;
              goto LABEL_32;
            }
            if ( PciDeviceIsInHigherSlot(v24, (__int64)v8) )
            {
              v8[11] = v35;
              goto LABEL_66;
            }
            for ( i = *(_QWORD *)(v35 + 88); i; i = *(_QWORD *)(v37 + 88) )
            {
              if ( !PciDeviceIsInHigherSlot((__int64)v8, i) )
                break;
              v35 = v37;
            }
            v8[11] = *(_QWORD *)(v35 + 88);
            *(_QWORD *)(v35 + 88) = v8;
            if ( *(_QWORD *)(a1 + 112) == v35 )
              *(_QWORD *)(a1 + 112) = v8;
LABEL_32:
            v42 = 1;
            v9 = 0;
          }
          else
          {
            memset(v48, 0, sizeof(v48));
            LODWORD(v48[3]) = *(_DWORD *)(a1 + 244);
            v48[9] = *(_QWORD *)(a1 + 88);
            HIDWORD(v48[3]) = v14;
            v48[10] = a1;
            if ( v50 < 0 )
              v48[166] |= 0x800000uLL;
            v8 = v48;
          }
        }
        else
        {
LABEL_45:
          if ( (v14 & 0xE0) != 0 || v50 >= 0 )
            _InterlockedAnd64((volatile signed __int64 *)(v20 + 1328), 0xFFFFFFFFFF7FFFFFuLL);
          else
            _InterlockedOr64((volatile signed __int64 *)(v20 + 1328), 0x800000uLL);
          _InterlockedOr64((volatile signed __int64 *)(v20 + 1328), 0x100uLL);
          v8 = v44;
          v9 = 0;
        }
      }
      else if ( SlotIdData == -1073741632 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v19) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 776), v19, 2, 15, (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
        }
      }
      else
      {
        LOBYTE(v19) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 776),
          v19,
          2,
          16,
          (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids,
          SlotIdData);
      }
    }
  }
  v27 = *(_QWORD **)(a1 + 104);
  v28 = v42;
  v44 = v27;
  if ( v27 )
  {
    v29 = v27;
    do
    {
      if ( (v27[166] & 0x100LL) != 0 )
      {
        ++v3;
      }
      else
      {
        v28 = 1;
        _InterlockedOr64(v29 + 166, 0x200uLL);
        v27 = v44;
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 776),
          v11,
          2,
          20,
          (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids,
          (char)v44);
      }
      v29 = (_QWORD *)v27[11];
      v44 = v29;
      v27 = v29;
    }
    while ( v29 );
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v28 )
    PciProcessBus(a1);
  if ( !v3 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x80000uLL);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v31) )
    {
      LOBYTE(v39) = 1;
      PciSetBusDisabledByConsoleLock(v40, v39);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
LABEL_59:
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v47 = v3;
  return v9;
}
