/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C0049810
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0005690 (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C00469B0 (PciIsDeviceFeatureEnabled.c)
 *     PciGetSavedSlotInformation @ 0x1C00473BC (PciGetSavedSlotInformation.c)
 *     PciFindResourceHintBySlot @ 0x1C004BC70 (PciFindResourceHintBySlot.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C004BD04 (PciDeviceResourcesToBridgeResources.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C004BD68 (PciDeviceRequirementsToBridgeRequirements.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  int v6; // esi
  int v8; // ecx
  __int64 v9; // r9
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  _DWORD *v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  char *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int16 v25; // cx
  __int64 v26; // rax
  int v27; // ecx
  __int64 result; // rax
  char v29; // al
  char *v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  __int16 v33; // ax
  int v34; // ecx
  __int64 v35; // rcx
  __int16 v36; // ax
  int v37; // ecx
  __int16 v38; // r8
  _DWORD *v39; // rax
  __int16 v40; // ax
  int v41; // [rsp+30h] [rbp-158h] BYREF
  unsigned __int8 v42[12]; // [rsp+34h] [rbp-154h] BYREF
  _DWORD v43[72]; // [rsp+40h] [rbp-148h] BYREF

  v6 = 0;
  v41 = 0;
  memset(v43, 0, sizeof(v43));
  *(_DWORD *)v42 = 0;
  if ( a4 < 0x540u )
    return 3221225473LL;
  if ( a4 > 0x590u )
    a4 = 1424;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, a4);
  *(_DWORD *)a5 = 131104;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  v8 = 0;
  *((_QWORD *)a5 + 1) = a1;
  v9 = 32LL;
  a5[312] = *(_BYTE *)(a1 + 54);
  a5[313] = *(_BYTE *)(a1 + 60);
  if ( (*(_BYTE *)(a1 + 1400) & 2) != 0 )
    v8 = 8;
  v10 = v8 | *((_DWORD *)a5 + 90) & 0xFFFFFFF7;
  v11 = 0;
  *((_DWORD *)a5 + 90) = v10;
  if ( (*(_DWORD *)(a1 + 1400) & 0x4000LL) != 0 )
    v11 = 16;
  v12 = v11 | v10 & 0xFFFFFFEF;
  v13 = 0;
  *((_DWORD *)a5 + 90) = v12;
  if ( (*(_DWORD *)(a1 + 1400) & 0x8000LL) != 0 )
    v13 = 32;
  v14 = v13 | v12 & 0xFFFFFFDF;
  *((_DWORD *)a5 + 90) = v14;
  v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1400) >> 10)) & 0x40;
  *((_DWORD *)a5 + 90) = v15;
  v16 = *(_QWORD *)(a1 + 1424);
  if ( (v16 & 0x4000000000000LL) != 0 )
  {
    v15 |= 0x1000000u;
    *((_DWORD *)a5 + 90) = v15;
    v16 = *(_QWORD *)(a1 + 1424);
  }
  if ( (v16 & 0x20) != 0 )
  {
    v15 |= 0x100u;
    *((_DWORD *)a5 + 90) = v15;
    v16 = *(_QWORD *)(a1 + 1424);
  }
  if ( (v16 & 0x40000000000LL) != 0 )
  {
    v15 |= 0x4000u;
    *((_DWORD *)a5 + 90) = v15;
  }
  v17 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(a1 + 1416) << 6)) & 0x80;
  *((_DWORD *)a5 + 90) = v17;
  *((_DWORD *)a5 + 84) = *(_DWORD *)(a1 + 1376);
  *((_DWORD *)a5 + 334) = *(_DWORD *)(a1 + 1408);
  if ( (*(_DWORD *)(a1 + 1400) & 0x4000004) != 0 )
  {
    v17 |= 0x4000000u;
    *((_DWORD *)a5 + 90) = v17;
  }
  v18 = *(_DWORD **)(a1 + 200);
  if ( v18 )
  {
    *((_DWORD *)a5 + 83) = *v18;
    if ( (*(_DWORD *)(a1 + 1424) & 0x100000) != 0 )
    {
      v17 |= 0x200u;
      *((_DWORD *)a5 + 90) = v17;
    }
    v19 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 90) = v19;
    v20 = *(_QWORD *)(a1 + 1424);
    if ( (v20 & 0x8000000) != 0 )
    {
      v19 |= 0x1000u;
      *((_DWORD *)a5 + 90) = v19;
      v20 = *(_QWORD *)(a1 + 1424);
    }
    if ( (v20 & 0x10000000) != 0 )
      *((_DWORD *)a5 + 90) = v19 | 0x2000;
    *((_WORD *)a5 + 157) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 112LL);
    *((_WORD *)a5 + 158) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 114LL);
    *((_WORD *)a5 + 159) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 272LL);
    *((_WORD *)a5 + 160) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 276LL);
    *((_WORD *)a5 + 162) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 282LL);
    a5[326] = (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 159) = 0;
    if ( (*(_QWORD *)(a1 + 1424) & 0x1000000000000LL) != 0 )
      *((_DWORD *)a5 + 90) |= 0x800000u;
    v21 = a5 + 364;
    v22 = *(_QWORD *)(a1 + 200) + 773LL;
    v23 = 7LL;
    do
    {
      v21 += 128;
      v24 = *(_OWORD *)v22;
      v22 += 128LL;
      *((_OWORD *)v21 - 8) = v24;
      *((_OWORD *)v21 - 7) = *(_OWORD *)(v22 - 112);
      *((_OWORD *)v21 - 6) = *(_OWORD *)(v22 - 96);
      *((_OWORD *)v21 - 5) = *(_OWORD *)(v22 - 80);
      *((_OWORD *)v21 - 4) = *(_OWORD *)(v22 - 64);
      *((_OWORD *)v21 - 3) = *(_OWORD *)(v22 - 48);
      *((_OWORD *)v21 - 2) = *(_OWORD *)(v22 - 32);
      *((_OWORD *)v21 - 1) = *(_OWORD *)(v22 - 16);
      --v23;
    }
    while ( v23 );
    *(_OWORD *)v21 = *(_OWORD *)v22;
    *((_OWORD *)v21 + 1) = *(_OWORD *)(v22 + 16);
    *((_OWORD *)v21 + 2) = *(_OWORD *)(v22 + 32);
    *((_OWORD *)v21 + 3) = *(_OWORD *)(v22 + 48);
    *((_QWORD *)v21 + 8) = *(_QWORD *)(v22 + 64);
    *((_DWORD *)v21 + 18) = *(_DWORD *)(v22 + 72);
    if ( a4 == 1424 && (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 168) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 169) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 170) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 173) = PciBridgeInterface_SetLtrEnable;
    }
    *((_QWORD *)a5 + 174) = PciBridgeInterface_SetExternalFacingPort;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 200) + 1792LL);
    *((_QWORD *)a5 + 175) = &PciBridgeQueryFpgaControlInterface;
    *((_QWORD *)a5 + 176) = PciBridgeInterface_ControlErrorReporting;
    goto LABEL_36;
  }
  v39 = *(_DWORD **)(a1 + 192);
  if ( v39 )
  {
    *((_DWORD *)a5 + 83) = *v39;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 192) + 44LL);
    *((_QWORD *)a5 + 174) = PciBridgeInterface_SetExternalFacingPort;
LABEL_36:
    *((_WORD *)a5 + 161) = v25;
    *((_QWORD *)a5 + 177) = PciBridgeQueryNpemControlInterface;
  }
  *((_QWORD *)a5 + 171) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 172) = PciBridgeInterface_Stall;
  v26 = *(_QWORD *)(a1 + 1400);
  if ( (v26 & 2) != 0 )
  {
    a5[327] = *(_BYTE *)(a1 + 1088);
    a5[328] = *(_BYTE *)(a1 + 1089);
    v26 = *(_QWORD *)(a1 + 1400);
  }
  v27 = 0;
  if ( (v26 & 0x100000) != 0 )
    v27 = 2048;
  *((_DWORD *)a5 + 90) = v27 | *((_DWORD *)a5 + 90) & 0xFFFFF7FF;
  result = PciGetSavedSlotInformation(
             *(_QWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 32),
             (const WCHAR *)L"BiosConfig",
             v9,
             v43);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 90) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 488, a5 + 152);
    if ( (int)result >= 0 )
    {
      v29 = v43[71];
      if ( (v43[71] & 1) != 0 )
        a5[216] = 1;
      if ( (v29 & 2) != 0 )
        a5[152] = 1;
      if ( (v29 & 4) != 0 )
        a5[184] = 1;
      v30 = a5 + 32;
      if ( (*(_QWORD *)(a1 + 1400) & 0x8000000000LL) != 0 )
      {
        result = PciDeviceResourcesToBridgeResources(a1, a1 + 224, v30);
        if ( (int)result < 0 )
          return result;
      }
      else
      {
        result = PciDeviceResourcesToBridgeResources(a1, &v43[6], v30);
        if ( (int)result < 0 )
          return result;
      }
      if ( PciSubtractiveDecodeBridge(a1) )
      {
        *((_DWORD *)a5 + 90) |= 1u;
        if ( (*(_DWORD *)(a1 + 1424) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1400) & 4) != 0 )
        {
          v40 = *(_WORD *)(a1 + 1080);
          if ( (v40 & 1) != 0 )
          {
            a5[216] = 1;
            v40 = *(_WORD *)(a1 + 1080);
          }
          if ( (v40 & 2) != 0 )
          {
            a5[152] = 1;
            a5[184] = 1;
          }
        }
      }
      v32 = *(unsigned __int8 *)(a1 + 60);
      if ( (_BYTE)v32 )
      {
        PciReadDeviceConfig(v31, (unsigned __int8 *)&v41, v32 + 36, 4u);
        v33 = v41;
        if ( (v41 & 0x200000) != 0 )
          *((_DWORD *)a5 + 90) |= 0x40000u;
        v34 = *((_DWORD *)a5 + 90);
        if ( (v33 & 0x40) != 0 )
        {
          v34 |= 0x80000u;
          *((_DWORD *)a5 + 90) = v34;
        }
        if ( (v33 & 0x80u) != 0 )
        {
          v34 |= 0x100000u;
          *((_DWORD *)a5 + 90) = v34;
        }
        if ( (v33 & 0x100) != 0 )
        {
          v34 |= 0x200000u;
          *((_DWORD *)a5 + 90) = v34;
        }
        if ( (v33 & 0x200) != 0 )
          *((_DWORD *)a5 + 90) = v34 | 0x400000;
        PciReadDeviceConfig(a1, v42, *(unsigned __int8 *)(a1 + 60) + 20, 4u);
        *((_WORD *)a5 + 165) = *(_DWORD *)v42 >> 19;
      }
      if ( *(_BYTE *)(a1 + 61) && (*(_DWORD *)(a1 + 1628) & 1) != 0 )
        *((_QWORD *)a5 + 44) = a1 + 1576;
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 952LL);
      if ( v35 )
        *((_QWORD *)a5 + 43) = PciFindResourceHintBySlot(v35, *(unsigned int *)(a1 + 32));
      v36 = *(_WORD *)(a1 + 1086);
      if ( (v36 & 4) != 0 )
      {
        *((_DWORD *)a5 + 90) |= 2u;
        v36 = *(_WORD *)(a1 + 1086);
      }
      v37 = *((_DWORD *)a5 + 90);
      LOBYTE(v38) = v36;
      if ( (v36 & 8) != 0 && (v36 & 0x10) == 0 )
      {
        v37 |= 4u;
        *((_DWORD *)a5 + 90) = v37;
        v38 = *(_WORD *)(a1 + 1086);
      }
      if ( (v38 & 8) != 0 )
      {
        v37 |= 0x2000000u;
        *((_DWORD *)a5 + 90) = v37;
      }
      if ( (*(_QWORD *)(a1 + 1424) & 0x80000000000LL) != 0 )
      {
        v37 |= 0x8000u;
        *((_DWORD *)a5 + 90) = v37;
      }
      if ( (*(_QWORD *)(a1 + 1400) & 0x100000000LL) != 0 )
        v6 = 0x20000;
      *((_DWORD *)a5 + 90) = v6 | v37 & 0xFFFDFFFF;
      return 0LL;
    }
  }
  return result;
}
