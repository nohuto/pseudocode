/*
 * XREFs of PciScanBus @ 0x1C00404D0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C0001310 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     PciBusGetNextSlotNumber @ 0x1C0004D00 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciHibernateInfoLogTime @ 0x1C00052F0 (PciHibernateInfoLogTime.c)
 *     VmProxyCheckTearDown @ 0x1C000537C (VmProxyCheckTearDown.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0005454 (PciBusAffectedByConsoleLock.c)
 *     PciHibernateInfoUpdate @ 0x1C000546C (PciHibernateInfoUpdate.c)
 *     PciDeviceIsInHigherSlot @ 0x1C0005D7C (PciDeviceIsInHigherSlot.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C00169E8 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x1C0017884 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C0017A50 (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0017B40 (WPP_RECORDER_SF_qDDLD.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     PciFixupBridgeBusNumbers @ 0x1C0040B2C (PciFixupBridgeBusNumbers.c)
 *     PciProcessBus @ 0x1C0044194 (PciProcessBus.c)
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 *     PciUnlinkResourceHint @ 0x1C004C0B8 (PciUnlinkResourceHint.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C00579D4 (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  int v3; // r12d
  char *DeviceExtension; // rdi
  __int64 v5; // rax
  bool v6; // zf
  __int64 v7; // rax
  char v8; // r14
  unsigned int v9; // r13d
  char *v10; // rdi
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
  char *v27; // rbx
  char v28; // r14
  char *v29; // rdi
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  PVOID PoolWithTag; // rax
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v36; // r9
  __int64 i; // rdx
  __int64 v38; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+50h] [rbp-B0h]
  _BYTE v44[7]; // [rsp+51h] [rbp-AFh] BYREF
  char *v45; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  _DWORD *v48; // [rsp+70h] [rbp-90h]
  _QWORD v49[216]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v50[6]; // [rsp+740h] [rbp+640h] BYREF
  char v51; // [rsp+74Ch] [rbp+64Ch]

  v48 = a2;
  P = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 808),
      (_DWORD)a2,
      2,
      10,
      (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
  }
  PciHibernateInfoLogTime(a1, 1);
  v3 = 0;
  DeviceExtension = (char *)PciControlDevice->DeviceExtension;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(DeviceExtension + 8, Executive, 0, 0, 0LL);
  v5 = *((_QWORD *)DeviceExtension + 5);
  if ( v5 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( *(_WORD *)(v5 + 2 * v33) );
    if ( v33 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, *((unsigned int *)DeviceExtension + 8), 0x42696350u);
      P = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 8), 0, 0);
        KeLeaveCriticalRegion();
        v9 = -1073741670;
        goto LABEL_59;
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
LABEL_82:
      v9 = 0;
      goto LABEL_59;
    }
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 96) && !_bittest(&PciSystemWideHackFlags, 0x12u) && (*(_QWORD *)(a1 + 680) & 0x1000000LL) == 0 )
  {
    PciPreScanBus(a1, 0LL);
    *(_QWORD *)(a1 + 680) |= 0x1000000uLL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  v6 = *(_DWORD *)(a1 + 308) == 1;
  v7 = *(_QWORD *)(a1 + 104);
  v45 = (char *)v7;
  if ( !v6 )
  {
    for ( ; v7; v45 = (char *)v7 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 1336), 0x100uLL);
      ++v3;
      v7 = *((_QWORD *)v45 + 11);
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_82;
  }
  for ( ; v7; v45 = (char *)v7 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 1336), 0xFFFFFFFFFFFFFEFFuLL);
    v7 = *((_QWORD *)v45 + 11);
  }
  BitNumber = 0;
  v43 = 0;
  v8 = 1;
  v9 = -1073741275;
  v10 = 0LL;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 168));
  while ( 1 )
  {
LABEL_9:
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)v10, v8, &BitNumber);
    v14 = BitNumber;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 808), BitNumber & 0x1F, (unsigned __int8)BitNumber >> 5, v13, Timeout);
    if ( !NextSlotNumber )
      break;
    if ( _bittest64(*(const signed __int64 **)(a1 + 176), v14) )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 808), v11, 2, 12, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
      break;
    }
    RtlSetBit((PRTL_BITMAP)(a1 + 168), v14);
    v10 = *(char **)(a1 + 104);
    v8 = 0;
    v45 = v10;
    if ( v10 )
    {
      while ( 1 )
      {
        v17 = *((_DWORD *)v10 + 7);
        if ( v17 == (_DWORD)v14 )
        {
          v25 = *((_QWORD *)v10 + 167);
          if ( (v25 & 0x80000000) != 0 )
            goto LABEL_9;
          if ( (v25 & 0x200) == 0 )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 808), (unsigned __int8)v17 >> 5, v15, v16, Timeout);
            if ( PciIsDeviceConfigSpaceUnavailable((__int64)v10) )
              break;
          }
        }
        v10 = (char *)*((_QWORD *)v10 + 11);
        v45 = v10;
        if ( !v10 )
          goto LABEL_16;
      }
      WPP_RECORDER_SF_DDDsI(
        *(_QWORD *)(a1 + 808),
        (*(_DWORD *)(*((_QWORD *)v10 + 10) + 680LL) >> 30) & 1,
        *((_DWORD *)v10 + 7) & 0x1F,
        v16,
        Timeout);
      _InterlockedOr64((volatile signed __int64 *)v10 + 167, 0x100uLL);
      v10 = v45;
    }
    else
    {
LABEL_16:
      SlotIdData = PciReadSlotIdData(a1, v14, (__int64)v50);
      if ( SlotIdData >= 0 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 808),
            5u,
            2u,
            0x11u,
            (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
        v20 = *(_QWORD *)(a1 + 104);
        v45 = (char *)v20;
        if ( !v20 )
          goto LABEL_25;
        while ( *(_DWORD *)(v20 + 28) != (_DWORD)v14
             || (*(_DWORD *)(v20 + 1336) & 0x200LL) != 0
             || !PciIsSameDevice(v20, (__int64)v50) )
        {
          v20 = *(_QWORD *)(v20 + 88);
          v45 = (char *)v20;
          if ( !v20 )
            goto LABEL_25;
        }
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v26) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 808), v26, 2, 18, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
        }
        if ( (int)VmProxyCheckTearDown(v20, (__int64)P, v44) < 0 )
        {
          v44[0] = 0;
          goto LABEL_45;
        }
        if ( v44[0] )
        {
LABEL_25:
          KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
          KeLeaveCriticalRegion();
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v21) = 5;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 808),
              v21,
              2,
              19,
              (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
          }
          v22 = PciProcessNewDevice(a1, v14, v50, (__int64)P, &v45);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
          if ( v22 >= 0 && (v10 = v45) != 0LL )
          {
            *((_QWORD *)v45 + 11) = 0LL;
            if ( !*(_QWORD *)(a1 + 104) )
            {
              *(_QWORD *)(a1 + 112) = v10;
LABEL_66:
              *(_QWORD *)(a1 + 104) = v10;
              goto LABEL_32;
            }
            if ( PciDeviceIsInHigherSlot((__int64)v10, *(_QWORD *)(a1 + 112)) )
            {
              *(_QWORD *)(v23 + 88) = v10;
              *(_QWORD *)(a1 + 112) = v10;
              goto LABEL_32;
            }
            if ( PciDeviceIsInHigherSlot(v24, (__int64)v10) )
            {
              *((_QWORD *)v10 + 11) = v36;
              goto LABEL_66;
            }
            for ( i = *(_QWORD *)(v36 + 88); i; i = *(_QWORD *)(v38 + 88) )
            {
              if ( !PciDeviceIsInHigherSlot((__int64)v10, i) )
                break;
              v36 = v38;
            }
            *((_QWORD *)v10 + 11) = *(_QWORD *)(v36 + 88);
            *(_QWORD *)(v36 + 88) = v10;
            if ( *(_QWORD *)(a1 + 112) == v36 )
              *(_QWORD *)(a1 + 112) = v10;
LABEL_32:
            v43 = 1;
            v9 = 0;
          }
          else
          {
            memset(v49, 0, sizeof(v49));
            LODWORD(v49[3]) = *(_DWORD *)(a1 + 244);
            v49[9] = *(_QWORD *)(a1 + 88);
            HIDWORD(v49[3]) = v14;
            v49[10] = a1;
            if ( v51 < 0 )
              v49[167] |= 0x800000uLL;
            v10 = (char *)v49;
          }
        }
        else
        {
LABEL_45:
          if ( (v14 & 0xE0) != 0 || v51 >= 0 )
            _InterlockedAnd64((volatile signed __int64 *)(v20 + 1336), 0xFFFFFFFFFF7FFFFFuLL);
          else
            _InterlockedOr64((volatile signed __int64 *)(v20 + 1336), 0x800000uLL);
          _InterlockedOr64((volatile signed __int64 *)(v20 + 1336), 0x100uLL);
          v10 = v45;
          v9 = 0;
        }
      }
      else if ( SlotIdData == -1073741632 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v19) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 808), v19, 2, 15, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
        }
      }
      else
      {
        LOBYTE(v19) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 808),
          v19,
          2,
          16,
          (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids,
          SlotIdData);
      }
    }
  }
  v27 = *(char **)(a1 + 104);
  v28 = v43;
  v45 = v27;
  if ( v27 )
  {
    v29 = v27;
    do
    {
      if ( (*((_DWORD *)v27 + 334) & 0x100LL) != 0 )
      {
        ++v3;
      }
      else
      {
        v28 = 1;
        _InterlockedOr64((volatile signed __int64 *)v29 + 167, 0x200uLL);
        v27 = v45;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 808),
          3u,
          2u,
          0x14u,
          (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids,
          v45);
        v32 = *(_QWORD *)(a1 + 888);
        if ( v32 )
          PciUnlinkResourceHint(v32, *((unsigned int *)v29 + 7));
      }
      v29 = (char *)*((_QWORD *)v27 + 11);
      v27 = v29;
      v45 = v29;
    }
    while ( v29 );
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v28 )
    PciProcessBus(a1);
  if ( !v3 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x80000uLL);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v31) )
    {
      LOBYTE(v40) = 1;
      PciSetBusDisabledByConsoleLock(v41, v40);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
LABEL_59:
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v48 = v3;
  return v9;
}
