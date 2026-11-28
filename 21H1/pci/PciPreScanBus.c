/*
 * XREFs of PciPreScanBus @ 0x1C004D6E8
 * Callers:
 *     PciScanBus @ 0x1C0043020 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x1C004CE6C (PciConfigureBusNumbers.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C00625B4 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00056C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0007008 (WPP_RECORDER_SF_.c)
 *     PciReadBusNumsRaw @ 0x1C0008B58 (PciReadBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDq @ 0x1C000E134 (WPP_RECORDER_SF_DDq.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C00250A4 (WPP_RECORDER_SF_ddq_ea_1C00250A4.c)
 *     PciPreScanSubtree @ 0x1C00428E0 (PciPreScanSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004BE18 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C004DC2C (PciPreScanFindAvailableBusNumberRange.c)
 *     PciPreScanTraverseSubtree @ 0x1C0053D0C (PciPreScanTraverseSubtree.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C0062AFC (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0066AD0 (PciPreScanAssignBusNumbersSubtree.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r13
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 v9; // di
  unsigned __int8 v10; // si
  int v12; // r12d
  __int64 v13; // rcx
  char v14; // dl
  unsigned __int8 v15; // r9
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // r15
  char *BridgeRaw; // rax
  int v20; // edx
  __int64 v21; // r14
  unsigned __int8 v22; // r12
  unsigned int v23; // r14d
  int v24; // eax
  bool v25; // zf
  __int64 v26; // r9
  _QWORD *v27; // r8
  __int64 v28; // r13
  __int64 v29; // r15
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v31; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v32; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  __int64 v34; // [rsp+48h] [rbp-10h]
  unsigned __int8 v35; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int8 v36; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v37; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int8 v38; // [rsp+B8h] [rbp+60h] BYREF

  v36 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v32 = 0;
  v35 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v38 = *(_BYTE *)(a1 + 292);
  v37 = 0;
  v34 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v37, &v35);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v9 = v35;
    v10 = v37;
  }
  else
  {
    v9 = v35;
    v10 = v37;
    WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 864), v6, v7, v8, Timeout);
  }
  if ( v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 864), v6, v7, v8, Timeout);
    return 3221225473LL;
  }
  if ( !v10 && !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(*(_QWORD *)(a1 + 864), v6, 4, 15, (__int64)&WPP_6f4e4a07d7583a2eb6d1ad1e47d18375_Traceguids, a1);
    }
    return 3221225473LL;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v13 = *(_QWORD *)(a1 + 144);
  if ( v13 )
  {
    v14 = 0;
    v15 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v31 = v15;
    v16 = *(_DWORD *)(v13 + 8);
  }
  else
  {
    v15 = 0;
    v31 = 0;
    v16 = 0;
    v14 = 1;
  }
  v17 = *(_QWORD *)(a1 + 952);
  v18 = 0LL;
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 120);
    v3 = *(_QWORD *)(v17 + 152);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0LL, v12, v15, v16, v14, *(char **)(a1 + 952));
  v21 = (__int64)BridgeRaw;
  if ( BridgeRaw )
  {
    *((_DWORD *)BridgeRaw + 29) = 0;
    *(_QWORD *)(a1 + 952) = *((_QWORD *)BridgeRaw + 13);
    BridgeRaw[62] = v31;
    *((_DWORD *)BridgeRaw + 17) = (v12 << 8) | v31;
    BridgeRaw[63] = v38;
    v24 = (v12 << 8) | v38;
    *(_BYTE *)(v21 + 64) = v9;
    *(_DWORD *)(v21 + 72) = v24;
    *(_BYTE *)(v21 + 76) = v10;
    *(_BYTE *)(v21 + 77) = v9;
    v25 = (*(_BYTE *)(a1 + 1200) & 1) == 0;
    *(_BYTE *)(v21 + 136) = *(_BYTE *)(a1 + 1200) & 1;
    if ( !v25 )
      *(_BYTE *)(v21 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 64LL), Executive, 0, 0, 0LL);
    }
    v22 = v36;
    LOBYTE(v26) = v9;
    PciPreScanSubtree(v34, a1, v21, v26, v36);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      v27 = *(_QWORD **)(a1 + 952);
      if ( v18 > v27[15] )
      {
        v27[14] = ~(v18 - 1) & (v18 + v27[14] - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 120LL) = v18;
        v27 = *(_QWORD **)(a1 + 952);
      }
      if ( v3 > v27[19] )
      {
        v27[18] = (v3 + v27[18] - 1LL) & ~(v3 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 152LL) = v3;
      }
    }
    if ( !AvailableBusNumberRange )
    {
      if ( v22 )
      {
        LOBYTE(v27) = v9;
        PciPreScanAssignBusNumbersSubtree(v21, v9 - (unsigned int)v10 + 1, v27, *(_QWORD *)(a1 + 864));
        v28 = v34;
        PciPreScanTraverseSubtree(v21, (unsigned int)PciPreScanCommitBridgeBusNumbers, v34, 0, 0);
        v29 = *(_QWORD *)(a1 + 152);
        if ( v29 )
        {
          do
          {
            if ( *(_BYTE *)(v29 + 48) && (*(_DWORD *)(v29 + 1400) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(
                v28,
                *(unsigned int *)(v29 + 28),
                *(unsigned int *)(v29 + 32),
                (__int64)&v31,
                (__int64)&v38,
                (__int64)&v32);
              *(_BYTE *)(v29 + 1088) = v38;
              *(_BYTE *)(v29 + 1089) = v32;
              RtlSetBits((PRTL_BITMAP)(a1 + 304), v38, v32 - v38 + 1);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v38);
              _InterlockedOr64((volatile signed __int64 *)(v29 + 1400), 2uLL);
            }
            v29 = *(_QWORD *)(v29 + 152);
          }
          while ( v29 );
          v9 = v35;
          v10 = v37;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1016) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1016) + 168LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    PciPreScanTraverseSubtree(v21, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
    v23 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), v20, 4, 16, (__int64)&WPP_6f4e4a07d7583a2eb6d1ad1e47d18375_Traceguids);
      }
      v10 = v37;
      v9 = v35;
    }
    v22 = v36;
    v23 = -1073741670;
  }
  if ( AvailableBusNumberRange && !v22 && (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 1008, v10, v9);
  return v23;
}
