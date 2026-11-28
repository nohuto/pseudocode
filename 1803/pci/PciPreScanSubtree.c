/*
 * XREFs of PciPreScanSubtree @ 0x1C00444E0
 * Callers:
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 * Callees:
 *     PciReadExpressDeviceTypeRaw @ 0x1C0007578 (PciReadExpressDeviceTypeRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0007A74 (PciIsDeviceHotplugCapableRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007DB0 (PciSetPowerStateRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C00080A4 (WPP_RECORDER_SF_DDDdd.c)
 *     PciReadHeaderTypeRaw @ 0x1C0008168 (PciReadHeaderTypeRaw.c)
 *     PciReadConfigRaw @ 0x1C0008630 (PciReadConfigRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00086E4 (PciSriovBusNumbersRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00087D0 (PciFindCapOffsetRaw.c)
 *     WPP_RECORDER_SF_DDDxxxx @ 0x1C0008960 (WPP_RECORDER_SF_DDDxxxx.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0008B58 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C0008BFC (PciIsDeviceSlotImplementedRaw.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciDisableBridgeARIRaw @ 0x1C0015D44 (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C0015F00 (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C001C660 (WPP_RECORDER_SF_DDDDD_ea_1C001C660.c)
 *     WPP_RECORDER_SF_DDDx @ 0x1C001CDE8 (WPP_RECORDER_SF_DDDx.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C0044A90 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0044BC0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0044ED0 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C0044F98 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanReadBridgeWindow @ 0x1C00450FC (PciPreScanReadBridgeWindow.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00452C0 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanUpdateParent @ 0x1C0045440 (PciPreScanUpdateParent.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  __int64 v5; // r14
  unsigned __int8 v6; // r15
  __int64 v7; // rbp
  int v9; // r12d
  __int64 v10; // rbx
  unsigned __int8 v11; // al
  __int64 *v12; // rsi
  int CapOffsetRaw; // eax
  int v14; // r9d
  char IsDeviceSlotImplementedRaw; // al
  __int64 v16; // rdx
  int v17; // r9d
  __int64 v18; // r8
  bool IsDeviceHotplugCapableRaw; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rsi
  char v28; // bp
  __int64 BridgeRaw; // rax
  unsigned int v30; // edx
  unsigned int v31; // r8d
  int v32; // eax
  __int64 v33; // r9
  int v34; // r15d
  int v35; // r13d
  int v36; // [rsp+20h] [rbp-F8h]
  int v37; // [rsp+20h] [rbp-F8h]
  int v38; // [rsp+20h] [rbp-F8h]
  ULONG_PTR v39; // [rsp+28h] [rbp-F0h]
  int v42; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-A0h]
  __int16 v44[2]; // [rsp+80h] [rbp-98h] BYREF
  __int16 v45; // [rsp+84h] [rbp-94h]
  char v46; // [rsp+89h] [rbp-8Fh]
  char v47; // [rsp+8Ah] [rbp-8Eh]
  char v48; // [rsp+8Bh] [rbp-8Dh]

  v5 = 0LL;
  v6 = a4;
  v7 = a2;
  v43 = a3;
  v9 = 1;
  v10 = a3;
  while ( v9 == 1 )
  {
LABEL_8:
    v11 = *(_BYTE *)(v10 + 63);
    if ( v11 > v6 )
    {
      *(_BYTE *)(v10 + 86) = 1;
      v12 = (__int64 *)(v7 + 776);
      LODWORD(v39) = *(unsigned __int8 *)(v10 + 62);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(v7 + 776),
        v11,
        (unsigned __int8)*(_DWORD *)(v10 + 52) >> 5,
        *(_DWORD *)(v10 + 52) & 0x1F,
        v36);
      goto LABEL_23;
    }
    if ( !*(_BYTE *)(v10 + 86) )
    {
      if ( *(_BYTE *)(v10 + 112) )
      {
        *(_BYTE *)(v10 + 181) = 0;
      }
      else
      {
        CapOffsetRaw = PciFindCapOffsetRaw(
                         a1,
                         *(unsigned __int8 *)(v10 + 62),
                         *(unsigned int *)(v10 + 52),
                         16,
                         v36,
                         v39);
        *(_DWORD *)(v10 + 176) = CapOffsetRaw;
        v14 = CapOffsetRaw;
        if ( CapOffsetRaw )
        {
          PciReadExpressDeviceTypeRaw(
            a1,
            *(unsigned __int8 *)(v10 + 62),
            *(unsigned int *)(v10 + 52),
            CapOffsetRaw,
            (int *)(v10 + 80));
          v14 = *(_DWORD *)(v10 + 176);
        }
        IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(
                                       a1,
                                       *(unsigned __int8 *)(v10 + 62),
                                       *(_DWORD *)(v10 + 52),
                                       v14);
        v16 = *(unsigned __int8 *)(v10 + 62);
        v17 = *(_DWORD *)(v10 + 176);
        v18 = *(unsigned int *)(v10 + 52);
        *(_BYTE *)(v10 + 180) = IsDeviceSlotImplementedRaw;
        IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v16, v18, v17);
        v20 = *(unsigned __int8 *)(v10 + 62);
        v21 = *(unsigned int *)(v10 + 52);
        *(_BYTE *)(v10 + 181) = IsDeviceHotplugCapableRaw;
        *(_BYTE *)(v10 + 183) = PciIsDeviceThunderboltRaw(a1, v20, v21);
      }
      *(_DWORD *)(v10 + 56) &= 0xFFFFFF00;
      *(_BYTE *)(v10 + 48) = 1;
    }
    if ( (unsigned __int8)PciPreScanNextPopulatedSlot(a1, v10) )
    {
      v25 = *(unsigned __int8 *)(v10 + 63);
      v26 = *(unsigned int *)(v10 + 56);
      ++*(_BYTE *)(v10 + 86);
      v27 = 0LL;
      v28 = PciReadHeaderTypeRaw(a1, v25, v26) & 0x7F;
      if ( v28 == 1 && (BridgeRaw = PciPreScanAllocateBridgeRaw(a1, v10, 1LL, v6), a3 = v43, (v27 = BridgeRaw) == 0) )
      {
        v7 = a2;
      }
      else
      {
        v30 = *(unsigned __int8 *)(v10 + 63);
        v31 = *(_DWORD *)(v10 + 56);
        v42 = 0;
        v32 = PciSetPowerStateRaw(a1, v30, v31, 1, &v42);
        v34 = v42;
        v35 = v32;
        if ( v27 )
          *(_DWORD *)(v27 + 116) = v42;
        LODWORD(v39) = *(unsigned __int8 *)(v10 + 63);
        WPP_RECORDER_SF_DDDdd(
          *(_QWORD *)(a2 + 776),
          (unsigned __int8)*(_DWORD *)(v10 + 56) >> 5,
          *(_DWORD *)(v10 + 56) & 0x1F,
          v33,
          v38);
        if ( v28 == 1 )
        {
          v7 = a2;
          v5 = v10;
          v10 = v27;
          goto LABEL_3;
        }
        if ( !v28 )
        {
          if ( v35 >= 0 )
          {
            if ( v34 != 1 )
            {
              PciReadConfigRaw(a1, *(unsigned __int8 *)(v10 + 63), *(_DWORD *)(v10 + 56), (__int64)v44, 0, 64);
              if ( v44[0] == -32634 && v48 == 12 && v47 == 3 && v46 == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(unsigned __int8 *)(v10 + 63), *(unsigned int *)(v10 + 56), v45 | 4);
                PciWriteCommandRegisterRaw(a1, *(unsigned __int8 *)(v10 + 63), *(unsigned int *)(v10 + 56), v45);
              }
            }
            *(_BYTE *)(v10 + 136) |= PciPreScanIsDeviceCritical(
                                       a1,
                                       *(unsigned __int8 *)(v10 + 63),
                                       *(unsigned int *)(v10 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v10,
              a1,
              *(unsigned __int8 *)(v10 + 63),
              *(_DWORD *)(v10 + 56),
              0,
              *(_QWORD *)(v10 + 88),
              *(_QWORD *)(a2 + 776));
          }
          *(_BYTE *)(v10 + 85) += PciSriovBusNumbersRaw(
                                    a1,
                                    *(unsigned __int8 *)(v10 + 63),
                                    *(unsigned int *)(v10 + 56),
                                    *(unsigned __int8 *)(v10 + 182));
        }
        v7 = a2;
        a3 = v43;
        if ( v34 )
        {
          PciSetPowerStateRaw(a1, *(unsigned __int8 *)(v10 + 63), *(_DWORD *)(v10 + 56), v34, 0LL);
LABEL_3:
          a3 = v43;
        }
        v6 = a4;
      }
    }
    else
    {
      v12 = (__int64 *)(v7 + 776);
      if ( v5 )
        PciPreScanAddChildRequirementsToBridgeRequirements(
          v10,
          a1,
          *(unsigned __int8 *)(v10 + 62),
          *(_DWORD *)(v10 + 52),
          1,
          *(_QWORD *)(v5 + 88),
          *v12);
      PciPreScanReadBridgeWindow(v10, a1, *(unsigned __int8 *)(v10 + 62), *(_DWORD *)(v10 + 52), *v12);
      LODWORD(v39) = *(unsigned __int8 *)(v10 + 62);
      WPP_RECORDER_SF_DDDxxxx(*v12, (unsigned __int8)*(_DWORD *)(v10 + 52) >> 5, *(_DWORD *)(v10 + 52) & 0x1F, v22, v37);
      if ( *(_BYTE *)(v10 + 181) )
        ++*(_BYTE *)(v10 + 87);
      PciPreScanAdjustBridgeRequirements(v10, *v12);
LABEL_23:
      v23 = *(_QWORD *)(v10 + 88);
      if ( !*(_QWORD *)(v23 + 8)
        && *(_BYTE *)(v10 + 183)
        && !*(_BYTE *)(v10 + 87)
        && !*(_BYTE *)(v10 + 181)
        && !*(_BYTE *)(v10 + 86) )
      {
        *(_QWORD *)(v23 + 8) = 0x100000LL;
        *(_QWORD *)(*(_QWORD *)(v10 + 88) + 16LL) = 0x100000LL;
        LODWORD(v39) = *(unsigned __int8 *)(v10 + 62);
        WPP_RECORDER_SF_DDDx(
          *v12,
          *(unsigned __int8 *)(v10 + 62),
          (unsigned __int8)*(_DWORD *)(v10 + 52) >> 5,
          *(_DWORD *)(v10 + 52) & 0x1F,
          v36);
      }
      if ( v5 )
        PciPreScanUpdateParent(a1, v7, v5, v10, a5);
      if ( *(_BYTE *)(v10 + 182) && *(_BYTE *)(v10 + 137) )
        PciDisableBridgeARIRaw(a1, *(unsigned __int8 *)(v10 + 62), *(unsigned int *)(v10 + 52));
      v24 = *(_DWORD *)(v10 + 116);
      if ( v24 )
        PciSetPowerStateRaw(a1, *(unsigned __int8 *)(v10 + 62), *(_DWORD *)(v10 + 52), v24, 0LL);
      if ( v5 )
      {
        if ( a5 )
        {
          *(_WORD *)(v10 + 62) = 0;
          *(_BYTE *)(v10 + 64) = 0;
        }
      }
      a3 = v43;
      v9 = 0;
    }
  }
  if ( v10 != a3 )
  {
    v10 = v5;
    v9 = 1;
    v5 = *(_QWORD *)(v5 + 40);
    goto LABEL_8;
  }
}
