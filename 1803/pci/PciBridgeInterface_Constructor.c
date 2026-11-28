/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C003FF80
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciSubtractiveDecodeBridge @ 0x1C00069D4 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0039200 (PciIsDeviceFeatureEnabled.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C0040594 (PciDeviceResourcesToBridgeResources.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C00405F8 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetSavedSlotInformation @ 0x1C004069C (PciGetSavedSlotInformation.c)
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
  int v17; // edx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int16 v25; // cx
  __int64 v26; // rcx
  int v27; // eax
  __int64 result; // rax
  char v29; // al
  char *v30; // r8
  __int64 v31; // rcx
  unsigned __int8 v32; // al
  __int16 v33; // ax
  int v34; // ecx
  __int16 v35; // ax
  int v36; // ecx
  __int16 v37; // r8
  __int64 v38; // rax
  __int16 v39; // ax
  int v40; // [rsp+30h] [rbp-158h] BYREF
  _DWORD v41[3]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v42[24]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v43[260]; // [rsp+58h] [rbp-130h] BYREF
  int v44; // [rsp+15Ch] [rbp-2Ch]

  v5 = a4;
  if ( a4 < 0x4D8u )
    return 3221225473LL;
  if ( a4 > 0x520u )
    v5 = 1312;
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
  if ( (*(_BYTE *)(a1 + 1328) & 2) != 0 )
    v8 = 8;
  v10 = v8 | *((_DWORD *)a5 + 66) & 0xFFFFFFF7;
  v11 = 0;
  *((_DWORD *)a5 + 66) = v10;
  if ( (*(_DWORD *)(a1 + 1328) & 0x4000LL) != 0 )
    v11 = 16;
  v12 = v11 | v10 & 0xFFFFFFEF;
  v13 = 0;
  *((_DWORD *)a5 + 66) = v12;
  if ( (*(_DWORD *)(a1 + 1328) & 0x8000LL) != 0 )
    v13 = 32;
  v14 = v13 | v12 & 0xFFFFFFDF;
  *((_DWORD *)a5 + 66) = v14;
  v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1328) >> 10)) & 0x40;
  *((_DWORD *)a5 + 66) = v15;
  v16 = *(_QWORD *)(a1 + 1344);
  if ( (v16 & 0x4000000000000LL) != 0 )
  {
    v15 |= 0x1000000u;
    *((_DWORD *)a5 + 66) = v15;
    v16 = *(_QWORD *)(a1 + 1344);
  }
  if ( (v16 & 0x20) != 0 )
  {
    v15 |= 0x100u;
    *((_DWORD *)a5 + 66) = v15;
    v16 = *(_QWORD *)(a1 + 1344);
  }
  if ( (v16 & 0x40000000000LL) != 0 )
  {
    v15 |= 0x4000u;
    *((_DWORD *)a5 + 66) = v15;
  }
  v17 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(a1 + 1336) << 6)) & 0x80;
  *((_DWORD *)a5 + 66) = v17;
  v18 = *(_QWORD *)(a1 + 136);
  if ( v18 )
  {
    if ( (*(_DWORD *)(a1 + 1344) & 0x100000) != 0 )
    {
      v17 |= 0x200u;
      *((_DWORD *)a5 + 66) = v17;
      v18 = *(_QWORD *)(a1 + 136);
    }
    v19 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v18 + 96) << 10)) & 0x400;
    *((_DWORD *)a5 + 66) = v19;
    v20 = *(_QWORD *)(a1 + 1344);
    if ( (v20 & 0x8000000) != 0 )
    {
      v19 |= 0x1000u;
      *((_DWORD *)a5 + 66) = v19;
      v20 = *(_QWORD *)(a1 + 1344);
    }
    if ( (v20 & 0x10000000) != 0 )
      *((_DWORD *)a5 + 66) = v19 | 0x2000;
    *((_WORD *)a5 + 125) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 112LL);
    *((_WORD *)a5 + 126) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 198LL);
    *((_WORD *)a5 + 127) = *(_WORD *)(*(_QWORD *)(a1 + 136) + 202LL);
    a5[258] = (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"DoNotUseAcs") == 2 )
      *((_WORD *)a5 + 126) = 0;
    if ( (*(_QWORD *)(a1 + 1344) & 0x1000000000000LL) != 0 )
      *((_DWORD *)a5 + 66) |= 0x800000u;
    v21 = a5 + 268;
    v17 = *((_DWORD *)a5 + 66);
    v22 = *(_QWORD *)(a1 + 136) + 552LL;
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
    if ( v5 == 1312 && (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 155) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 156) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 157) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 160) = PciBridgeInterface_SetLtrEnable;
    }
    *((_QWORD *)a5 + 161) = PciBridgeInterface_SetExternalFacingPort;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 136) + 1568LL);
    *((_QWORD *)a5 + 162) = ArbAddReserved;
    *((_QWORD *)a5 + 163) = guard_check_icall_nop;
    *((_WORD *)a5 + 128) = v25;
  }
  else
  {
    v38 = *(_QWORD *)(a1 + 128);
    if ( v38 )
    {
      *((_WORD *)a5 + 128) = *(_WORD *)(v38 + 42);
      *((_QWORD *)a5 + 161) = PciBridgeInterface_SetExternalFacingPort;
    }
  }
  *((_QWORD *)a5 + 158) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 159) = PciBridgeInterface_Stall;
  v26 = *(_QWORD *)(a1 + 1328);
  if ( (v26 & 2) != 0 )
  {
    a5[259] = *(_BYTE *)(a1 + 1024);
    a5[260] = *(_BYTE *)(a1 + 1025);
    v26 = *(_QWORD *)(a1 + 1328);
  }
  v27 = 0;
  if ( (v26 & 0x100000) != 0 )
    v27 = 2048;
  *((_DWORD *)a5 + 66) = v27 | v17 & 0xFFFFF7FF;
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (int)L"BiosConfig", v9, v42);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 66) |= 0x10000u;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 424, a5 + 152);
    if ( (int)result >= 0 )
    {
      v29 = v44;
      if ( (v44 & 1) != 0 )
        a5[216] = 1;
      if ( (v29 & 2) != 0 )
        a5[152] = 1;
      if ( (v29 & 4) != 0 )
        a5[184] = 1;
      v30 = a5 + 32;
      if ( (*(_QWORD *)(a1 + 1328) & 0x8000000000LL) != 0 )
      {
        result = PciDeviceResourcesToBridgeResources(a1, a1 + 160, v30);
        if ( (int)result < 0 )
          return result;
      }
      else
      {
        result = PciDeviceResourcesToBridgeResources(a1, v43, v30);
        if ( (int)result < 0 )
          return result;
      }
      if ( PciSubtractiveDecodeBridge(a1) )
      {
        *((_DWORD *)a5 + 66) |= 1u;
        if ( (*(_DWORD *)(a1 + 1344) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1328) & 4) != 0 )
        {
          v39 = *(_WORD *)(a1 + 1016);
          if ( (v39 & 1) != 0 )
          {
            a5[216] = 1;
            v39 = *(_WORD *)(a1 + 1016);
          }
          if ( (v39 & 2) != 0 )
          {
            a5[152] = 1;
            a5[184] = 1;
          }
        }
      }
      v32 = *(_BYTE *)(a1 + 56);
      if ( v32 )
      {
        PciReadDeviceConfig(v31, &v40, v32 + 36, 4u);
        v33 = v40;
        if ( (v40 & 0x200000) != 0 )
          *((_DWORD *)a5 + 66) |= 0x40000u;
        v34 = *((_DWORD *)a5 + 66);
        if ( (v33 & 0x40) != 0 )
        {
          v34 |= 0x80000u;
          *((_DWORD *)a5 + 66) = v34;
        }
        if ( (v33 & 0x80u) != 0 )
        {
          v34 |= 0x100000u;
          *((_DWORD *)a5 + 66) = v34;
        }
        if ( (v33 & 0x100) != 0 )
        {
          v34 |= 0x200000u;
          *((_DWORD *)a5 + 66) = v34;
        }
        if ( (v33 & 0x200) != 0 )
          *((_DWORD *)a5 + 66) = v34 | 0x400000;
        PciReadDeviceConfig(a1, v41, *(unsigned __int8 *)(a1 + 56) + 20, 4u);
        *((_WORD *)a5 + 131) = v41[0] >> 19;
      }
      v35 = *(_WORD *)(a1 + 1022);
      if ( (v35 & 4) != 0 )
      {
        *((_DWORD *)a5 + 66) |= 2u;
        v35 = *(_WORD *)(a1 + 1022);
      }
      v36 = *((_DWORD *)a5 + 66);
      LOBYTE(v37) = v35;
      if ( (v35 & 8) != 0 )
      {
        LOBYTE(v37) = v35;
        if ( (v35 & 0x10) == 0 )
        {
          v36 |= 4u;
          *((_DWORD *)a5 + 66) = v36;
          v37 = *(_WORD *)(a1 + 1022);
        }
      }
      if ( (v37 & 8) != 0 )
      {
        v36 |= 0x2000000u;
        *((_DWORD *)a5 + 66) = v36;
      }
      if ( (*(_QWORD *)(a1 + 1344) & 0x80000000000LL) != 0 )
      {
        v36 |= 0x8000u;
        *((_DWORD *)a5 + 66) = v36;
      }
      if ( (*(_QWORD *)(a1 + 1328) & 0x100000000LL) != 0 )
        v7 = 0x20000;
      *((_DWORD *)a5 + 66) = v7 | v36 & 0xFFFDFFFF;
      return 0LL;
    }
  }
  return result;
}
