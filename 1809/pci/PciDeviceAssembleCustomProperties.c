/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C0039400
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x1C0002D18 (PciDeviceQueryAtomics.c)
 *     PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C0002D64 (PciTranslateHostBridgeToDeviceSpeedAndMode.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciGetDeviceTypeProperty @ 0x1C0039B18 (PciGetDeviceTypeProperty.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003B9C0 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0043B98 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciIsSriovDriverAvailable @ 0x1C005F4CC (PciIsSriovDriverAvailable.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C005F5AC (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r13
  _DWORD *v3; // rbx
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // r8
  int v8; // eax
  unsigned __int8 v10; // r11
  __int64 v11; // r8
  unsigned __int8 v12; // r10
  unsigned __int8 v13; // di
  unsigned __int8 v14; // si
  __int64 v15; // r9
  int DeviceTypeProperty; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  bool v26; // cl
  int v27; // eax
  unsigned __int16 v28; // dx
  unsigned __int8 v29; // al
  __int16 v30; // dx
  unsigned __int8 v31; // cl
  int v32; // eax
  int IsSriovDriverAvailable; // eax
  int IsDeviceFeatureEnabled; // eax
  unsigned __int8 v35; // [rsp+30h] [rbp-49h]
  char v36[3]; // [rsp+31h] [rbp-48h] BYREF
  unsigned __int16 v37; // [rsp+34h] [rbp-45h] BYREF
  int v38; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 v39; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v40; // [rsp+40h] [rbp-39h]
  int v41; // [rsp+44h] [rbp-35h] BYREF
  int v42; // [rsp+48h] [rbp-31h] BYREF
  __int64 v43; // [rsp+50h] [rbp-29h]
  __int64 v44; // [rsp+58h] [rbp-21h]
  __int64 v45; // [rsp+60h] [rbp-19h] BYREF
  char v46; // [rsp+68h] [rbp-11h]
  unsigned __int16 v47[15]; // [rsp+72h] [rbp-7h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = (_DWORD *)a2;
  v5 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 128);
  LOBYTE(a2) = 0;
  v43 = v6;
  v35 = 0;
  if ( v6 )
  {
    a2 = *(unsigned __int8 *)(v6 + 24);
    v35 = *(_BYTE *)(v6 + 24);
  }
  v7 = *(_QWORD *)(a1 + 72);
  v44 = v7;
  v40 = 0;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)v3 + 16LL) )
    {
      case 1:
        DeviceTypeProperty = PciGetDeviceTypeProperty(a1, &v41, v7, 0x1C0000000uLL);
        a2 = v35;
        if ( DeviceTypeProperty >= 0 )
        {
          v3[5] = v41;
          v3[6] = 0;
        }
        goto LABEL_12;
      case 2:
        if ( *(_QWORD *)(a1 + 136) )
          goto LABEL_12;
        v17 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
        if ( v17 )
        {
          if ( *(_BYTE *)(v17 + 12) == 2 )
          {
            v18 = 0;
          }
          else if ( *(_BYTE *)(a1 + 50) && (v29 = *(_BYTE *)(v17 + 668)) != 0 )
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v17 + 56LL), *(_DWORD *)(v17 + 8), v47, v29 + 2, 2u);
            v18 = (v47[0] >> 6) & 0xF;
          }
          else
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v17 + 56LL), *(_DWORD *)(v17 + 8), &v39, 0x1Eu, 2u);
            v18 = (v39 >> 5) & 1;
          }
          v38 = v18;
        }
        else
        {
          if ( (int)PciTranslateHostBridgeToDeviceSpeedAndMode(
                      a1,
                      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 48LL),
                      (unsigned int *)&v38) < 0 )
            goto LABEL_11;
          v18 = v38;
        }
        v3[5] = v18;
LABEL_18:
        v3[6] = 0;
        goto LABEL_11;
      case 3:
        *(_QWORD *)(v3 + 5) = *(unsigned __int8 *)(a1 + 37);
        goto LABEL_12;
      case 4:
        *(_QWORD *)(v3 + 5) = *(unsigned __int8 *)(a1 + 38);
        goto LABEL_12;
      case 5:
        *(_QWORD *)(v3 + 5) = *(unsigned __int8 *)(a1 + 39);
        goto LABEL_12;
      case 6:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        }
        goto LABEL_12;
      case 7:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v2 + 48) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v6 + 20) & 7;
        }
        goto LABEL_12;
      case 8:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        }
        goto LABEL_12;
      case 9:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = *(_WORD *)(v5 + 16) & 0xF;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = *(_WORD *)(v6 + 34) & 0xF;
        }
        goto LABEL_12;
      case 0xA:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        }
        goto LABEL_12;
      case 0xB:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v5 + 12) & 0xF;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v6 + 28) & 0xF;
        }
        goto LABEL_12;
      case 0xC:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        }
        goto LABEL_12;
      case 0xD:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (*(_DWORD *)(v2 + 96) & 1u) + 1;
        }
        else if ( (_BYTE)a2 )
        {
          if ( (*(_DWORD *)(v6 + 36) & 1) != 0 )
LABEL_103:
            *(_QWORD *)(v3 + 5) = 2LL;
          else
LABEL_170:
            *(_QWORD *)(v3 + 5) = 1LL;
        }
        goto LABEL_12;
      case 0xE:
        v19 = (*(_BYTE *)(a1 + 945) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 52) )
          v19 = *(_BYTE *)(a1 + 945) == 2;
        v20 = v19 | 4;
        if ( !*(_BYTE *)(a1 + 53) )
          v20 = v19;
        a2 = v35;
        if ( v20 )
        {
          v3[5] = v20;
          v3[6] = 0;
        }
        goto LABEL_12;
      case 0xF:
        if ( *(_DWORD *)(a1 + 976) )
          *(_QWORD *)(v3 + 5) = *(unsigned int *)(a1 + 980);
        goto LABEL_12;
      case 0x10:
        v10 = 0;
        v11 = a1 + 428;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 6LL;
        do
        {
          if ( *(_BYTE *)(v11 - 3) )
          {
            switch ( *(_BYTE *)(v11 - 3) )
            {
              case 1:
                ++v10;
                break;
              case 3:
                if ( (*(_BYTE *)v11 & 4) != 0 )
                {
                  if ( *(__int64 *)(v11 + 20) > 0xFFFFFFFFLL )
                    ++v14;
                  else
                    ++v13;
                }
                else
                {
                  ++v12;
                }
                break;
              case 7:
                v30 = *(_WORD *)v11 & 4;
                if ( !v30 )
                  ++v12;
                v31 = v14 + 1;
                if ( !v30 )
                  v31 = v14;
                v14 = v31;
                break;
            }
          }
          v11 += 32LL;
          --v15;
        }
        while ( v15 );
        v6 = v43;
        v3[5] = v10 | ((v12 | ((v13 | (v14 << 8)) << 8)) << 8);
        goto LABEL_18;
      case 0x11:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (unsigned int)-(*(_WORD *)(v2 + 112) != 0);
        }
        else if ( v6 )
        {
          if ( *(_WORD *)(v6 + 40) )
          {
            v3[5] = -1;
            v3[6] = 0;
          }
          else
          {
LABEL_71:
            *(_QWORD *)(v3 + 5) = 0LL;
          }
        }
        goto LABEL_12;
      case 0x12:
        if ( (*(_DWORD *)(v7 + 72) & 8) == 0 || !v2 )
          goto LABEL_12;
        if ( (*(_BYTE *)(v2 + 604) & 1) == 0 )
          goto LABEL_71;
        v3[5] = -1;
        v3[6] = 0;
        goto LABEL_12;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v21 = *(_QWORD *)(a1 + 136);
          if ( v21 )
          {
            if ( (*(_BYTE *)(v21 + 604) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned int *)(v2 + 124);
          }
        }
        goto LABEL_12;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 136);
          if ( v22 )
          {
            if ( (*(_BYTE *)(v22 + 604) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned int *)(v2 + 128);
          }
        }
        goto LABEL_12;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 136);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v23 + 604) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned int *)(v2 + 136);
          }
        }
        goto LABEL_12;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v24 = *(_QWORD *)(a1 + 136);
          if ( v24 )
          {
            if ( (*(_BYTE *)(v24 + 604) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(_DWORD *)(v2 + 140) & 0x1E0;
          }
        }
        goto LABEL_12;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 136);
          if ( v25 )
          {
            if ( (*(_BYTE *)(v25 + 604) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned __int16 *)(v2 + 620);
          }
        }
        goto LABEL_12;
      case 0x18:
        goto LABEL_12;
      case 0x19:
        v26 = 1;
        if ( v6 )
          v26 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 0;
        v27 = 0;
        if ( v26 )
          v27 = -1;
        v3[5] = v27;
        v3[6] = 0;
        goto LABEL_12;
      case 0x1A:
        if ( !v2 || !*(_WORD *)(v2 + 242) )
          goto LABEL_12;
        v32 = PciVirtualizationCheckAcsSupport(a1, a2, v7, 0x1C0000000uLL);
        if ( v32 < 0 )
        {
          *(_QWORD *)(v3 + 5) = 1LL;
LABEL_11:
          a2 = v35;
          goto LABEL_12;
        }
        if ( *(_BYTE *)(v2 + 245) > *(_BYTE *)(*(_QWORD *)(a1 + 80) + 304LL) )
        {
          *(_QWORD *)(v3 + 5) = 3LL;
          goto LABEL_11;
        }
        IsSriovDriverAvailable = PciIsSriovDriverAvailable(a1);
        a2 = v35;
        if ( IsSriovDriverAvailable )
          *(_QWORD *)(v3 + 5) = (*(_QWORD *)(a1 + 1336) >> 25) & 4LL;
        else
          *(_QWORD *)(v3 + 5) = 2LL;
LABEL_12:
        v7 = v44;
        v3 += 8;
        if ( (unsigned int)++v40 < 0x22 )
          continue;
        return 0LL;
      case 0x1D:
        if ( !v2 )
          goto LABEL_12;
        if ( *(_WORD *)(v2 + 198) )
          goto LABEL_71;
        if ( *(_DWORD *)v2 == 4 )
        {
          IsDeviceFeatureEnabled = PciIsDeviceFeatureEnabled(a1, L"AcsNotRequired");
          a2 = v35;
          if ( IsDeviceFeatureEnabled == 2 )
            goto LABEL_170;
        }
        goto LABEL_103;
      case 0x1E:
        if ( !v2 )
          goto LABEL_12;
        if ( !*(_WORD *)(v2 + 196) )
          goto LABEL_71;
        v3[5] = -1;
        v3[6] = 0;
        goto LABEL_12;
      case 0x1F:
        if ( !v2 )
          goto LABEL_12;
        v3[5] = ExpressCheckAcsHierarchyCompatibility(v2, a2, v7, 0x1C0000000uLL);
        goto LABEL_10;
      case 0x20:
        if ( !v2 )
          goto LABEL_12;
        v37 = 0;
        v28 = *(_WORD *)(v2 + 198);
        if ( v28 )
          PciReadDeviceConfig(*(_QWORD *)(v2 + 8), &v37, v28 + 4, 2u);
        v3[5] = v37;
        goto LABEL_18;
      case 0x21:
        if ( !v2 )
          goto LABEL_12;
        if ( !*(_WORD *)(v2 + 202) )
          goto LABEL_71;
        v3[5] = -1;
        v3[6] = 0;
        goto LABEL_12;
      case 0x22:
        v45 = *(_QWORD *)(a1 + 64);
        v46 = 0;
        v42 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v45,
               &v42) < 0
          || (v8 = -1, !v46) )
        {
          v8 = 0;
        }
        v3[5] = v8;
        goto LABEL_10;
      case 0x23:
        if ( !v2 )
          goto LABEL_12;
        if ( (int)PciDeviceQueryAtomics((int *)v2, v36) >= 0 && v36[0] )
        {
          v3[5] = -1;
LABEL_10:
          v3[6] = 0;
        }
        else
        {
          *(_QWORD *)(v3 + 5) = 0LL;
        }
        goto LABEL_11;
      default:
        return 0LL;
    }
  }
}
