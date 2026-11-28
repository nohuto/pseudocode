/*
 * XREFs of PciPreScanBus @ 0x1C0049D90
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005C970 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     PciReadBusNumsRaw @ 0x1C000836C (PciReadBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDq @ 0x1C0008680 (WPP_RECORDER_SF_DDq.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001FAA8 (WPP_RECORDER_SF_ddq_ea_1C001FAA8.c)
 *     PciPreScanSubtree @ 0x1C004A2D0 (PciPreScanSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B110 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C004B760 (PciPreScanFindAvailableBusNumberRange.c)
 *     PciPreScanTraverseSubtree @ 0x1C004F7DC (PciPreScanTraverseSubtree.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005CEB8 (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C00603EC (PciPreScanAssignBusNumbersSubtree.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, char a2)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 v7; // di
  unsigned __int8 v8; // si
  unsigned __int16 v10; // r12
  __int64 v11; // rcx
  char v12; // dl
  int v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // r15
  __int64 BridgeRaw; // rax
  int v18; // edx
  __int64 v19; // r14
  char v20; // r12
  unsigned int v21; // r14d
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v25; // r9d
  __int64 v26; // r8
  _QWORD *v27; // rdx
  __int64 v28; // r13
  __int64 v29; // r15
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v31; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v32; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  __int64 v34; // [rsp+48h] [rbp-10h]
  unsigned __int8 v35; // [rsp+A0h] [rbp+48h] BYREF
  char v36; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v37; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int8 v38; // [rsp+B8h] [rbp+60h] BYREF

  v36 = a2;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL);
  v35 = *(_BYTE *)(a1 + 292);
  v34 = v3;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v38, &v37);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v7 = v37;
    v8 = v38;
  }
  else
  {
    v7 = v37;
    v8 = v38;
    WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 856), v4, v5, v6, Timeout);
  }
  if ( v8 > v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 856), v4, v5, v6, Timeout);
    return 3221225473LL;
  }
  if ( !v8 && !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_q(*(_QWORD *)(a1 + 856), v4, 4, 15, (__int64)&WPP_00dc8f3dbb23362e60fc800341cd9e60_Traceguids, a1);
    }
    return 3221225473LL;
  }
  v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v11 = *(_QWORD *)(a1 + 144);
  if ( v11 )
  {
    v12 = 0;
    LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v31 = v6;
    v13 = *(_DWORD *)(v11 + 8);
  }
  else
  {
    LOBYTE(v6) = 0;
    v12 = 1;
    v31 = 0;
    v13 = 0;
  }
  v14 = *(_QWORD *)(a1 + 936);
  v15 = 0LL;
  v16 = 0LL;
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 104);
    v16 = *(_QWORD *)(v14 + 136);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v3, 0, v10, v6, v13, v12, *(_QWORD *)(a1 + 936));
  v19 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_DWORD *)(BridgeRaw + 116) = 0;
    *(_QWORD *)(a1 + 936) = *(_QWORD *)(BridgeRaw + 104);
    *(_BYTE *)(BridgeRaw + 62) = v31;
    v22 = v10 << 8;
    *(_DWORD *)(BridgeRaw + 68) = v22 | v31;
    *(_BYTE *)(BridgeRaw + 63) = v35;
    v23 = v22 | v35;
    *(_BYTE *)(v19 + 64) = v7;
    *(_DWORD *)(v19 + 72) = v23;
    *(_BYTE *)(v19 + 76) = v8;
    *(_BYTE *)(v19 + 77) = v7;
    v24 = *(_DWORD *)(a1 + 1184) & 1;
    *(_BYTE *)(v19 + 136) = *(_BYTE *)(a1 + 1184) & 1;
    if ( (_BYTE)v24 )
      *(_BYTE *)(v19 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1184) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1000) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1000) + 64LL), Executive, 0, 0, 0LL);
    }
    v20 = v36;
    LOBYTE(v25) = v7;
    PciPreScanSubtree(v34, a1, v19, v25, v36);
    if ( (*(_DWORD *)(a1 + 1184) & 1) != 0 )
    {
      v27 = *(_QWORD **)(a1 + 936);
      if ( v15 > v27[13] )
      {
        v27[12] = ~(v15 - 1) & (v15 + v27[12] - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 104LL) = v15;
        v27 = *(_QWORD **)(a1 + 936);
      }
      if ( v16 > v27[17] )
      {
        v27[16] = ~(v16 - 1) & (v16 + v27[16] - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 136LL) = v16;
      }
    }
    if ( !AvailableBusNumberRange )
    {
      if ( v20 )
      {
        LOBYTE(v26) = v7;
        PciPreScanAssignBusNumbersSubtree(v19, v7 - (unsigned int)v8 + 1, v26, *(_QWORD *)(a1 + 856));
        v28 = v34;
        PciPreScanTraverseSubtree(v19, (unsigned int)PciPreScanCommitBridgeBusNumbers, v34, 0, 0);
        v29 = *(_QWORD *)(a1 + 152);
        if ( v29 )
        {
          do
          {
            if ( *(_BYTE *)(v29 + 48) && (*(_DWORD *)(v29 + 1384) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(
                v28,
                *(_DWORD *)(v29 + 28),
                *(_DWORD *)(v29 + 32),
                (__int64)&v31,
                (__int64)&v35,
                (__int64)&v32);
              *(_BYTE *)(v29 + 1072) = v35;
              *(_BYTE *)(v29 + 1073) = v32;
              RtlSetBits((PRTL_BITMAP)(a1 + 304), v35, v32 - v35 + 1);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v35);
              _InterlockedOr64((volatile signed __int64 *)(v29 + 1384), 2uLL);
            }
            v29 = *(_QWORD *)(v29 + 136);
          }
          while ( v29 );
          v7 = v37;
          v8 = v38;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1184) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1000) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1000) + 168LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    PciPreScanTraverseSubtree(v19, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
    v21 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 856), v18, 4, 16, (__int64)&WPP_00dc8f3dbb23362e60fc800341cd9e60_Traceguids);
      }
      v8 = v38;
      v7 = v37;
    }
    v20 = v36;
    v21 = -1073741670;
  }
  if ( AvailableBusNumberRange && !v20 && (*(_DWORD *)(a1 + 1184) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 992, v8, v7);
  return v21;
}
