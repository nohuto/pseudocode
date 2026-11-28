/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C0039F30
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C000211C (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFindResourceHintBySlot @ 0x1C003A69C (PciFindResourceHintBySlot.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C003A898 (PciDeviceResourcesToBridgeResources.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C003A8FC (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetSavedSlotInformation @ 0x1C003A9A8 (PciGetSavedSlotInformation.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003EE60 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  __int64 result; // rax
  unsigned __int16 v8; // bp
  int v9; // r9d
  int v10; // ecx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rax
  int v14; // ecx
  _DWORD *v15; // rax
  int v16; // edx
  __int64 v17; // rax
  char *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int128 v21; // xmm0
  __int16 v22; // cx
  _DWORD *v23; // rax
  unsigned __int64 v24; // rax
  char v25; // al
  char *v26; // r8
  __int64 v27; // rcx
  __int16 v28; // ax
  unsigned __int8 v29; // al
  __int16 v30; // ax
  int v31; // ecx
  __int64 v32; // rcx
  __int16 v33; // dx
  int v34; // ecx
  int v35; // [rsp+30h] [rbp-168h] BYREF
  _DWORD v36[3]; // [rsp+34h] [rbp-164h] BYREF
  _DWORD v37[72]; // [rsp+40h] [rbp-158h] BYREF

  v35 = 0;
  memset(v37, 0, sizeof(v37));
  v36[0] = 0;
  if ( a4 < 0x540u )
    return 3221225473LL;
  v8 = 1416;
  if ( a4 <= 0x588u )
    v8 = a4;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, v8);
  *(_DWORD *)a5 = 131104;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  a5[312] = *(_BYTE *)(a1 + 54);
  a5[313] = *(_BYTE *)(a1 + 60);
  *((_DWORD *)a5 + 90) ^= (*((_DWORD *)a5 + 90) ^ (4 * *(_QWORD *)(a1 + 1384))) & 8;
  v10 = *((_DWORD *)a5 + 90) ^ ((unsigned __int8)*((_DWORD *)a5 + 90) ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1384) >> 10)) & 0x10;
  *((_DWORD *)a5 + 90) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1384) >> 10)) & 0x20;
  *((_DWORD *)a5 + 90) = v11;
  v12 = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1384) >> 10)) & 0x40;
  *((_DWORD *)a5 + 90) = v12;
  v13 = *(_QWORD *)(a1 + 1408);
  if ( (v13 & 0x4000000000000LL) != 0 )
  {
    v12 |= 0x1000000u;
    *((_DWORD *)a5 + 90) = v12;
    v13 = *(_QWORD *)(a1 + 1408);
  }
  if ( (v13 & 0x20) != 0 )
  {
    v12 |= 0x100u;
    *((_DWORD *)a5 + 90) = v12;
    v13 = *(_QWORD *)(a1 + 1408);
  }
  if ( (v13 & 0x40000000000LL) != 0 )
  {
    v12 |= 0x4000u;
    *((_DWORD *)a5 + 90) = v12;
  }
  v14 = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(a1 + 1400) << 6)) & 0x80;
  *((_DWORD *)a5 + 90) = v14;
  *((_DWORD *)a5 + 84) = *(_DWORD *)(a1 + 1360);
  *((_DWORD *)a5 + 334) = *(_DWORD *)(a1 + 1392);
  if ( (*(_DWORD *)(a1 + 1384) & 0x4000004) != 0 )
  {
    v14 |= 0x4000000u;
    *((_DWORD *)a5 + 90) = v14;
  }
  v15 = *(_DWORD **)(a1 + 184);
  if ( v15 )
  {
    *((_DWORD *)a5 + 83) = *v15;
    if ( (*(_DWORD *)(a1 + 1408) & 0x100000) != 0 )
    {
      v14 |= 0x200u;
      *((_DWORD *)a5 + 90) = v14;
    }
    v16 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 184) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 90) = v16;
    v17 = *(_QWORD *)(a1 + 1408);
    if ( (v17 & 0x8000000) != 0 )
    {
      v16 |= 0x1000u;
      *((_DWORD *)a5 + 90) = v16;
      v17 = *(_QWORD *)(a1 + 1408);
    }
    if ( (v17 & 0x10000000) != 0 )
      *((_DWORD *)a5 + 90) = v16 | 0x2000;
    *((_WORD *)a5 + 157) = *(_WORD *)(*(_QWORD *)(a1 + 184) + 112LL);
    *((_WORD *)a5 + 158) = *(_WORD *)(*(_QWORD *)(a1 + 184) + 204LL);
    *((_WORD *)a5 + 159) = *(_WORD *)(*(_QWORD *)(a1 + 184) + 208LL);
    *((_WORD *)a5 + 161) = *(_WORD *)(*(_QWORD *)(a1 + 184) + 214LL);
    a5[324] = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 158) = 0;
    if ( (*(_QWORD *)(a1 + 1408) & 0x1000000000000LL) != 0 )
      *((_DWORD *)a5 + 90) |= 0x800000u;
    v18 = a5 + 364;
    v19 = *(_QWORD *)(a1 + 184) + 576LL;
    v20 = 7LL;
    do
    {
      v18 += 128;
      v21 = *(_OWORD *)v19;
      v19 += 128LL;
      *((_OWORD *)v18 - 8) = v21;
      *((_OWORD *)v18 - 7) = *(_OWORD *)(v19 - 112);
      *((_OWORD *)v18 - 6) = *(_OWORD *)(v19 - 96);
      *((_OWORD *)v18 - 5) = *(_OWORD *)(v19 - 80);
      *((_OWORD *)v18 - 4) = *(_OWORD *)(v19 - 64);
      *((_OWORD *)v18 - 3) = *(_OWORD *)(v19 - 48);
      *((_OWORD *)v18 - 2) = *(_OWORD *)(v19 - 32);
      *((_OWORD *)v18 - 1) = *(_OWORD *)(v19 - 16);
      --v20;
    }
    while ( v20 );
    *(_OWORD *)v18 = *(_OWORD *)v19;
    *((_OWORD *)v18 + 1) = *(_OWORD *)(v19 + 16);
    *((_OWORD *)v18 + 2) = *(_OWORD *)(v19 + 32);
    *((_OWORD *)v18 + 3) = *(_OWORD *)(v19 + 48);
    *((_QWORD *)v18 + 8) = *(_QWORD *)(v19 + 64);
    *((_DWORD *)v18 + 18) = *(_DWORD *)(v19 + 72);
    if ( v8 == 1416 && (*(_BYTE *)(*(_QWORD *)(a1 + 184) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 168) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 169) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 170) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 173) = PciBridgeInterface_SetLtrEnable;
    }
    *((_QWORD *)a5 + 174) = PciBridgeInterface_SetExternalFacingPort;
    v22 = *(_WORD *)(*(_QWORD *)(a1 + 184) + 1592LL);
    *((_QWORD *)a5 + 175) = ArbAddReserved;
    *((_QWORD *)a5 + 176) = PciWheaUninitErrorSource;
  }
  else
  {
    v23 = *(_DWORD **)(a1 + 176);
    if ( !v23 )
      goto LABEL_35;
    *((_DWORD *)a5 + 83) = *v23;
    v22 = *(_WORD *)(*(_QWORD *)(a1 + 176) + 42LL);
    *((_QWORD *)a5 + 174) = PciBridgeInterface_SetExternalFacingPort;
  }
  *((_WORD *)a5 + 160) = v22;
LABEL_35:
  *((_QWORD *)a5 + 171) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 172) = PciBridgeInterface_Stall;
  v24 = *(_QWORD *)(a1 + 1384);
  if ( (v24 & 2) != 0 )
  {
    a5[325] = *(_BYTE *)(a1 + 1072);
    a5[326] = *(_BYTE *)(a1 + 1073);
    v24 = *(_QWORD *)(a1 + 1384);
  }
  *((_DWORD *)a5 + 90) ^= (*((_DWORD *)a5 + 90) ^ (v24 >> 9)) & 0x800;
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 128), *(_DWORD *)(a1 + 32), (int)L"BiosConfig", v9, v37);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 90) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 472, a5 + 152);
    if ( (int)result >= 0 )
    {
      v25 = v37[71];
      if ( (v37[71] & 1) != 0 )
        a5[216] = 1;
      if ( (v25 & 2) != 0 )
        a5[152] = 1;
      if ( (v25 & 4) != 0 )
        a5[184] = 1;
      v26 = a5 + 32;
      if ( (*(_QWORD *)(a1 + 1384) & 0x8000000000LL) != 0 )
      {
        result = PciDeviceResourcesToBridgeResources(a1, a1 + 208, v26);
        if ( (int)result < 0 )
          return result;
      }
      else
      {
        result = PciDeviceResourcesToBridgeResources(a1, &v37[6], v26);
        if ( (int)result < 0 )
          return result;
      }
      if ( PciSubtractiveDecodeBridge(a1) )
      {
        *((_DWORD *)a5 + 90) |= 1u;
        if ( (*(_DWORD *)(a1 + 1408) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1384) & 4) != 0 )
        {
          v28 = *(_WORD *)(a1 + 1064);
          if ( (v28 & 1) != 0 )
          {
            a5[216] = 1;
            v28 = *(_WORD *)(a1 + 1064);
          }
          if ( (v28 & 2) != 0 )
          {
            a5[152] = 1;
            a5[184] = 1;
          }
        }
      }
      v29 = *(_BYTE *)(a1 + 60);
      if ( v29 )
      {
        PciReadDeviceConfig(v27, &v35, v29 + 36, 4u);
        v30 = v35;
        if ( (v35 & 0x200000) != 0 )
          *((_DWORD *)a5 + 90) |= 0x40000u;
        v31 = *((_DWORD *)a5 + 90);
        if ( (v30 & 0x40) != 0 )
        {
          v31 |= 0x80000u;
          *((_DWORD *)a5 + 90) = v31;
        }
        if ( (v30 & 0x80u) != 0 )
        {
          v31 |= 0x100000u;
          *((_DWORD *)a5 + 90) = v31;
        }
        if ( (v30 & 0x100) != 0 )
        {
          v31 |= 0x200000u;
          *((_DWORD *)a5 + 90) = v31;
        }
        if ( (v30 & 0x200) != 0 )
          *((_DWORD *)a5 + 90) = v31 | 0x400000;
        PciReadDeviceConfig(a1, v36, *(unsigned __int8 *)(a1 + 60) + 20, 4u);
        *((_WORD *)a5 + 164) = v36[0] >> 19;
      }
      if ( *(_BYTE *)(a1 + 61) && (*(_DWORD *)(a1 + 1604) & 1) != 0 )
        *((_QWORD *)a5 + 44) = a1 + 1552;
      v32 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 936LL);
      if ( v32 )
        *((_QWORD *)a5 + 43) = PciFindResourceHintBySlot(v32, *(unsigned int *)(a1 + 32));
      v33 = *(_WORD *)(a1 + 1070);
      if ( (v33 & 4) != 0 )
      {
        *((_DWORD *)a5 + 90) |= 2u;
        v33 = *(_WORD *)(a1 + 1070);
      }
      v34 = *((_DWORD *)a5 + 90);
      if ( (v33 & 0x18) == 8 )
      {
        v34 |= 4u;
        *((_DWORD *)a5 + 90) = v34;
        v33 = *(_WORD *)(a1 + 1070);
      }
      if ( (v33 & 8) != 0 )
      {
        v34 |= 0x2000000u;
        *((_DWORD *)a5 + 90) = v34;
      }
      if ( (*(_QWORD *)(a1 + 1408) & 0x80000000000LL) != 0 )
      {
        v34 |= 0x8000u;
        *((_DWORD *)a5 + 90) = v34;
      }
      *((_DWORD *)a5 + 90) = v34 ^ (v34 ^ (HIDWORD(*(_QWORD *)(a1 + 1384)) << 17)) & 0x20000;
      return 0LL;
    }
  }
  return result;
}
