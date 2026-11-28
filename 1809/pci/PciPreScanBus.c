/*
 * XREFs of PciPreScanBus @ 0x1C00461C8
 * Callers:
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x1C00442E0 (PciConfigureBusNumbers.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C005AC7C (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 *     PciPreScanSpreadExtraResourcesSubtree @ 0x1C0006850 (PciPreScanSpreadExtraResourcesSubtree.c)
 *     PciReadBusNumsRaw @ 0x1C0008240 (PciReadBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDq @ 0x1C00084E4 (WPP_RECORDER_SF_DDq.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001A2B8 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001F24C (WPP_RECORDER_SF_ddq_ea_1C001F24C.c)
 *     PciPreScanTraverseSubtree @ 0x1C0046430 (PciPreScanTraverseSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0046580 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C00478AC (PciPreScanFindAvailableBusNumberRange.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005B010 (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C005E500 (PciPreScanAssignBusNumbersSubtree.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, char a2)
{
  unsigned __int8 v4; // di
  unsigned __int8 v5; // r14
  unsigned int v6; // r12d
  unsigned int v7; // r13d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int8 v15; // cl
  int v16; // r9d
  char v17; // r10
  int v18; // eax
  char v19; // r11
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 BridgeRaw; // rax
  int v23; // edx
  __int64 v24; // rsi
  int v25; // ecx
  int v26; // eax
  int v27; // r9d
  __int64 v28; // r8
  char v29; // r14
  unsigned int v30; // edi
  __int64 v32; // rax
  int *v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // r14
  int Timeout; // [rsp+20h] [rbp-40h]
  int Timeouta; // [rsp+20h] [rbp-40h]
  int Timeoutb; // [rsp+20h] [rbp-40h]
  unsigned __int8 v40; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v41; // [rsp+51h] [rbp-Fh] BYREF
  _BYTE v42[2]; // [rsp+52h] [rbp-Eh] BYREF
  unsigned __int16 v43; // [rsp+54h] [rbp-Ch]
  __int64 v44; // [rsp+58h] [rbp-8h]
  unsigned __int8 v45; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int8 v46; // [rsp+B0h] [rbp+50h] BYREF
  char AvailableBusNumberRange; // [rsp+B8h] [rbp+58h]

  v44 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL);
  v45 = *(_BYTE *)(a1 + 244);
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, v42, &v41);
  v4 = v41;
  v5 = v42[0];
  v6 = v41;
  v7 = v42[0];
  WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 808), v8, v9, v10, Timeout);
  if ( v5 > v4 )
  {
    WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 808), v11, v12, v13, Timeouta);
    return 3221225473LL;
  }
  if ( !v5 && !v4 )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 808),
      2u,
      4u,
      0x10u,
      (__int64)&WPP_76166988a5d83e2a388c536ef22a9cdc_Traceguids,
      a1);
    return 3221225473LL;
  }
  v14 = *(_QWORD *)(a1 + 96);
  v43 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL) + 8LL);
  if ( v14 )
  {
    v17 = 0;
    v15 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 244LL);
    v46 = v15;
    v16 = *(_DWORD *)(v14 + 8);
  }
  else
  {
    v15 = 0;
    v16 = 0;
    v46 = 0;
    v17 = 1;
  }
  v18 = *(_DWORD *)(a1 + 1144);
  v19 = 0;
  v20 = 0LL;
  v21 = 0LL;
  if ( (v18 & 1) != 0 && (v18 & 2) == 0 )
  {
    v32 = *(_QWORD *)(a1 + 888);
    if ( v32 )
    {
      if ( !*(_BYTE *)(v32 + 88) && *(_QWORD *)(v32 + 96) || !*(_BYTE *)(v32 + 120) && *(_QWORD *)(v32 + 128) )
      {
        v20 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2, *(_WORD *)(a1 + 994) & 0xF, 0LL);
        v34 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3, *(_BYTE *)(a1 + 995) & 0xF, v33);
        v15 = v46;
        v21 = v34;
      }
    }
  }
  Timeoutb = v16;
  LOBYTE(v16) = v15;
  BridgeRaw = PciPreScanAllocateBridgeRaw(v44, 0, v43, v16, Timeoutb, v17, v19, *(_QWORD *)(a1 + 888), v20, v21);
  v24 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_DWORD *)(BridgeRaw + 132) = 0;
    v25 = v43;
    *(_QWORD *)(a1 + 888) = *(_QWORD *)(BridgeRaw + 104);
    *(_BYTE *)(BridgeRaw + 62) = v46;
    v25 <<= 8;
    *(_DWORD *)(BridgeRaw + 68) = v25 | v46;
    *(_BYTE *)(BridgeRaw + 63) = v45;
    v26 = v25 | v45;
    *(_BYTE *)(v24 + 64) = v4;
    *(_DWORD *)(v24 + 72) = v26;
    *(_BYTE *)(v24 + 76) = v5;
    *(_BYTE *)(v24 + 77) = v4;
    *(_BYTE *)(v24 + 184) = *(_BYTE *)(a1 + 1144) & 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1144) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 952) + 176LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 952) + 64LL), Executive, 0, 0, 0LL);
    }
    LOBYTE(v27) = v4;
    PciPreScanSubtree(v44, a1, v24, v27, a2);
    v29 = AvailableBusNumberRange;
    if ( !AvailableBusNumberRange && a2 )
    {
      LOBYTE(v28) = v4;
      PciPreScanAssignBusNumbersSubtree(v24, v6 - v7 + 1, v28, *(_QWORD *)(a1 + 808));
      PciPreScanTraverseSubtree(v24, (unsigned int)PciPreScanCommitBridgeBusNumbers, v44, 0, 0);
    }
    PciPreScanSpreadExtraResourcesSubtree(v24, *(_QWORD *)(a1 + 808));
    PciPreScanTraverseSubtree(v24, (unsigned int)PciPreScanSaveBridgeRequirements, 0, 0, 1);
    if ( !v29 )
    {
      if ( a2 )
      {
        v35 = *(_QWORD *)(a1 + 104);
        if ( v35 )
        {
          v36 = v44;
          do
          {
            if ( *(_BYTE *)(v35 + 44) && (*(_DWORD *)(v35 + 1336) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(
                v36,
                *(_DWORD *)(v35 + 24),
                *(_DWORD *)(v35 + 28),
                (__int64)&v46,
                (__int64)&v45,
                (__int64)&v40);
              *(_BYTE *)(v35 + 1024) = v45;
              *(_BYTE *)(v35 + 1025) = v40;
              RtlSetBits((PRTL_BITMAP)(a1 + 256), v45, v40 - v45 + 1);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v45);
              _InterlockedOr64((volatile signed __int64 *)(v35 + 1336), 2uLL);
            }
            v35 = *(_QWORD *)(v35 + 88);
          }
          while ( v35 );
          v29 = AvailableBusNumberRange;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1144) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 952) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 952) + 176LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
    PciPreScanTraverseSubtree(v24, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
    v30 = 0;
  }
  else
  {
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 808), v23, 4, 17, (__int64)&WPP_76166988a5d83e2a388c536ef22a9cdc_Traceguids);
    v29 = AvailableBusNumberRange;
    v30 = -1073741670;
  }
  if ( v29 && !a2 && (*(_DWORD *)(a1 + 1144) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 944, v7, v6);
  return v30;
}
