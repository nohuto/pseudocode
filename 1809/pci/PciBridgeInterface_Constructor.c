/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C0041C60
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0002C48 (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003B9C0 (PciIsDeviceFeatureEnabled.c)
 *     PciFindResourceHintBySlot @ 0x1C00422C0 (PciFindResourceHintBySlot.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C0042354 (PciDeviceResourcesToBridgeResources.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C00423B8 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetSavedSlotInformation @ 0x1C0042464 (PciGetSavedSlotInformation.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  unsigned __int16 v5; // si
  int v7; // ebp
  int v8; // ecx
  int v9; // r9d
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // ecx
  _DWORD *v18; // rax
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
  unsigned __int8 v32; // al
  __int16 v33; // ax
  int v34; // ecx
  __int64 v35; // rcx
  __int16 v36; // ax
  int v37; // ecx
  __int16 v38; // r8
  _DWORD *v39; // rax
  __int16 v40; // ax
  int v41; // [rsp+30h] [rbp-158h] BYREF
  _DWORD v42[3]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v43[24]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v44[260]; // [rsp+58h] [rbp-130h] BYREF
  int v45; // [rsp+15Ch] [rbp-2Ch]

  v5 = a4;
  if ( a4 < 0x4F8u )
    return 3221225473LL;
  if ( a4 > 0x540u )
    v5 = 1344;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, v5);
  *(_DWORD *)a5 = 131104;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  v7 = 0;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  v8 = 0;
  a5[248] = *(_BYTE *)(a1 + 50);
  v9 = 32;
  a5[249] = *(_BYTE *)(a1 + 56);
  if ( (*(_BYTE *)(a1 + 1336) & 2) != 0 )
    v8 = 8;
  v10 = v8 | *((_DWORD *)a5 + 74) & 0xFFFFFFF7;
  v11 = 0;
  *((_DWORD *)a5 + 74) = v10;
  if ( (*(_DWORD *)(a1 + 1336) & 0x4000LL) != 0 )
    v11 = 16;
  v12 = v11 | v10 & 0xFFFFFFEF;
  v13 = 0;
  *((_DWORD *)a5 + 74) = v12;
  if ( (*(_DWORD *)(a1 + 1336) & 0x8000LL) != 0 )
    v13 = 32;
  v14 = v13 | v12 & 0xFFFFFFDF;
  *((_DWORD *)a5 + 74) = v14;
  v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1336) >> 10)) & 0x40;
  *((_DWORD *)a5 + 74) = v15;
  v16 = *(_QWORD *)(a1 + 1352);
  if ( (v16 & 0x4000000000000LL) != 0 )
  {
    v15 |= 0x1000000u;
    *((_DWORD *)a5 + 74) = v15;
    v16 = *(_QWORD *)(a1 + 1352);
  }
  if ( (v16 & 0x20) != 0 )
  {
    v15 |= 0x100u;
    *((_DWORD *)a5 + 74) = v15;
    v16 = *(_QWORD *)(a1 + 1352);
  }
  if ( (v16 & 0x40000000000LL) != 0 )
  {
    v15 |= 0x4000u;
    *((_DWORD *)a5 + 74) = v15;
  }
  v17 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(a1 + 1344) << 6)) & 0x80;
  *((_DWORD *)a5 + 74) = v17;
  *((_DWORD *)a5 + 68) = *(_DWORD *)(a1 + 1312);
  v18 = *(_DWORD **)(a1 + 136);
  if ( v18 )
  {
    *((_DWORD *)a5 + 67) = *v18;
    if ( (*(_DWORD *)(a1 + 1352) & 0x100000) != 0 )
    {
      v17 |= 0x200u;
      *((_DWORD *)a5 + 74) = v17;
    }
    v19 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 136) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 74) = v19;
    v20 = *(_QWORD *)(a1 + 1352);
    if ( (v20 & 0x8000000) != 0 )
    {
      v19 |= 0x1000u;
      *((_DWORD *)a5 + 74) = v19;
      v20 = *(_QWORD *)(a1 + 1352);
    }
    if ( (v20 & 0x10000000) != 0 )
      *((_DWORD *)a5 + 74) = v19 | 0x2000;
    *((_WORD *)a5 + 125) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 112LL);
    *((_WORD *)a5 + 126) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 198LL);
    *((_WORD *)a5 + 127) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 202LL);
    *((_WORD *)a5 + 129) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 208LL);
    a5[260] = (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 126) = 0;
    if ( (*(_QWORD *)(a1 + 1352) & 0x1000000000000LL) != 0 )
      *((_DWORD *)a5 + 74) |= 0x800000u;
    v21 = a5 + 300;
    v22 = *(_QWORD *)(a1 + 136) + 568LL;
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
    if ( v5 == 1344 && (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 159) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 160) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 161) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 164) = PciBridgeInterface_SetLtrEnable;
    }
    *((_QWORD *)a5 + 165) = PciBridgeInterface_SetExternalFacingPort;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 136) + 1584LL);
    *((_QWORD *)a5 + 166) = PciPtmControlInterface_Constructor;
    *((_QWORD *)a5 + 167) = guard_check_icall_nop;
    goto LABEL_34;
  }
  v39 = *(_DWORD **)(a1 + 128);
  if ( v39 )
  {
    *((_DWORD *)a5 + 67) = *v39;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 128) + 42LL);
    *((_QWORD *)a5 + 165) = PciBridgeInterface_SetExternalFacingPort;
LABEL_34:
    *((_WORD *)a5 + 128) = v25;
  }
  *((_QWORD *)a5 + 162) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 163) = PciBridgeInterface_Stall;
  v26 = *(_QWORD *)(a1 + 1336);
  if ( (v26 & 2) != 0 )
  {
    a5[261] = *(_BYTE *)(a1 + 1024);
    a5[262] = *(_BYTE *)(a1 + 1025);
    v26 = *(_QWORD *)(a1 + 1336);
  }
  v27 = 0;
  if ( (v26 & 0x100000) != 0 )
    v27 = 2048;
  *((_DWORD *)a5 + 74) = v27 | *((_DWORD *)a5 + 74) & 0xFFFFF7FF;
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (int)L"BiosConfig", v9, v43);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 74) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 424, a5 + 152);
    if ( (int)result >= 0 )
    {
      v29 = v45;
      if ( (v45 & 1) != 0 )
        a5[216] = 1;
      if ( (v29 & 2) != 0 )
        a5[152] = 1;
      if ( (v29 & 4) != 0 )
        a5[184] = 1;
      v30 = a5 + 32;
      if ( (*(_QWORD *)(a1 + 1336) & 0x8000000000LL) != 0 )
      {
        result = PciDeviceResourcesToBridgeResources(a1, a1 + 160, v30);
        if ( (int)result < 0 )
          return result;
      }
      else
      {
        result = PciDeviceResourcesToBridgeResources(a1, v44, v30);
        if ( (int)result < 0 )
          return result;
      }
      if ( PciSubtractiveDecodeBridge(a1) )
      {
        *((_DWORD *)a5 + 74) |= 1u;
        if ( (*(_DWORD *)(a1 + 1352) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1336) & 4) != 0 )
        {
          v40 = *(_WORD *)(a1 + 1016);
          if ( (v40 & 1) != 0 )
          {
            a5[216] = 1;
            v40 = *(_WORD *)(a1 + 1016);
          }
          if ( (v40 & 2) != 0 )
          {
            a5[152] = 1;
            a5[184] = 1;
          }
        }
      }
      v32 = *(_BYTE *)(a1 + 56);
      if ( v32 )
      {
        PciReadDeviceConfig(v31, &v41, v32 + 36, 4u);
        v33 = v41;
        if ( (v41 & 0x200000) != 0 )
          *((_DWORD *)a5 + 74) |= 0x40000u;
        v34 = *((_DWORD *)a5 + 74);
        if ( (v33 & 0x40) != 0 )
        {
          v34 |= 0x80000u;
          *((_DWORD *)a5 + 74) = v34;
        }
        if ( (v33 & 0x80u) != 0 )
        {
          v34 |= 0x100000u;
          *((_DWORD *)a5 + 74) = v34;
        }
        if ( (v33 & 0x100) != 0 )
        {
          v34 |= 0x200000u;
          *((_DWORD *)a5 + 74) = v34;
        }
        if ( (v33 & 0x200) != 0 )
          *((_DWORD *)a5 + 74) = v34 | 0x400000;
        PciReadDeviceConfig(a1, v42, *(unsigned __int8 *)(a1 + 56) + 20, 4u);
        *((_WORD *)a5 + 132) = v42[0] >> 19;
      }
      if ( *(_BYTE *)(a1 + 57) && (*(_DWORD *)(a1 + 1548) & 1) != 0 )
        *((_QWORD *)a5 + 36) = a1 + 1496;
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 888LL);
      if ( v35 )
        *((_QWORD *)a5 + 35) = PciFindResourceHintBySlot(v35, *(unsigned int *)(a1 + 28));
      v36 = *(_WORD *)(a1 + 1022);
      if ( (v36 & 4) != 0 )
      {
        *((_DWORD *)a5 + 74) |= 2u;
        v36 = *(_WORD *)(a1 + 1022);
      }
      v37 = *((_DWORD *)a5 + 74);
      LOBYTE(v38) = v36;
      if ( (v36 & 8) != 0 )
      {
        LOBYTE(v38) = v36;
        if ( (v36 & 0x10) == 0 )
        {
          v37 |= 4u;
          *((_DWORD *)a5 + 74) = v37;
          v38 = *(_WORD *)(a1 + 1022);
        }
      }
      if ( (v38 & 8) != 0 )
      {
        v37 |= 0x2000000u;
        *((_DWORD *)a5 + 74) = v37;
      }
      if ( (*(_QWORD *)(a1 + 1352) & 0x80000000000LL) != 0 )
      {
        v37 |= 0x8000u;
        *((_DWORD *)a5 + 74) = v37;
      }
      if ( (*(_QWORD *)(a1 + 1336) & 0x100000000LL) != 0 )
        v7 = 0x20000;
      *((_DWORD *)a5 + 74) = v7 | v37 & 0xFFFDFFFF;
      return 0LL;
    }
  }
  return result;
}
