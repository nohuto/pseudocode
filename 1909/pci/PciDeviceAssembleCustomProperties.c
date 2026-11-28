/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C0044D10
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0043CE0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C0006220 (PciTranslateHostBridgeToDeviceSpeedAndMode.c)
 *     PciDeviceQueryAtomics @ 0x1C00063FC (PciDeviceQueryAtomics.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003EE60 (PciIsDeviceFeatureEnabled.c)
 *     PciGetDeviceTypeProperty @ 0x1C0045674 (PciGetDeviceTypeProperty.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0047A10 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciIsSriovDriverAvailable @ 0x1C0061A2C (PciIsSriovDriverAvailable.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0061B0C (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rbx
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 v7; // r9
  __int64 v8; // r8
  int DeviceTypeProperty; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int8 v12; // al
  int v13; // eax
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  unsigned __int8 v17; // r10
  __int64 v18; // r8
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // r14
  unsigned __int8 v21; // si
  __int64 v22; // r11
  __int16 v23; // dx
  unsigned __int8 v24; // cl
  __int64 v25; // rdx
  unsigned __int8 v26; // cl
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  bool v32; // al
  int IsSriovDriverAvailable; // eax
  int IsDeviceFeatureEnabled; // eax
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // dx
  int v37; // eax
  int v39; // [rsp+30h] [rbp-49h]
  unsigned __int8 v40; // [rsp+34h] [rbp-45h]
  char v41[3]; // [rsp+35h] [rbp-44h] BYREF
  unsigned __int16 v42[2]; // [rsp+38h] [rbp-41h] BYREF
  int v43; // [rsp+3Ch] [rbp-3Dh] BYREF
  unsigned __int16 v44[2]; // [rsp+40h] [rbp-39h] BYREF
  int v45; // [rsp+44h] [rbp-35h] BYREF
  int v46; // [rsp+48h] [rbp-31h] BYREF
  __int64 v47; // [rsp+50h] [rbp-29h] BYREF
  __int64 v48; // [rsp+58h] [rbp-21h]
  __int64 v49; // [rsp+60h] [rbp-19h]
  __int64 v50; // [rsp+68h] [rbp-11h]
  _QWORD v51[4]; // [rsp+70h] [rbp-9h] BYREF

  v2 = *(_QWORD *)(a1 + 184);
  v42[0] = 0;
  v47 = 0LL;
  v3 = (_DWORD *)a2;
  v48 = 0LL;
  v5 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 176);
  LOBYTE(a2) = 0;
  v49 = v6;
  v40 = 0;
  if ( v6 )
  {
    a2 = *(unsigned __int8 *)(v6 + 24);
    v40 = *(_BYTE *)(v6 + 24);
  }
  v7 = *(_QWORD *)(a1 + 120);
  v50 = v7;
  v8 = 0LL;
  v39 = 0;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)v3 + 16LL) )
    {
      case 1:
        DeviceTypeProperty = PciGetDeviceTypeProperty(a1, &v45, v8);
        LODWORD(v8) = v39;
        if ( DeviceTypeProperty >= 0 )
        {
          v3[5] = v45;
          v3[6] = 0;
        }
        goto LABEL_156;
      case 2:
        memset(v51, 0, sizeof(v51));
        if ( !*(_QWORD *)(a1 + 184) )
        {
          v10 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 144LL);
          if ( v10 )
          {
            if ( *(_BYTE *)(v10 + 12) == 2 )
            {
              v3[6] = 0;
              v43 = 0;
              v3[5] = 0;
            }
            else if ( *(_BYTE *)(a1 + 54) && (v12 = *(_BYTE *)(v10 + 924)) != 0 )
            {
              PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v10 + 104LL), *(_DWORD *)(v10 + 8), (char *)v51 + 2, v12 + 2, 2u);
              LODWORD(v8) = v39;
              v13 = (WORD1(v51[0]) >> 6) & 0xF;
              v3[6] = 0;
              v43 = v13;
              v3[5] = v13;
            }
            else
            {
              PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v10 + 104LL), *(_DWORD *)(v10 + 8), v44, 0x1Eu, 2u);
              LODWORD(v8) = v39;
              v14 = (v44[0] >> 5) & 1;
              v3[6] = 0;
              v43 = v14;
              v3[5] = v14;
            }
          }
          else
          {
            v11 = PciTranslateHostBridgeToDeviceSpeedAndMode(
                    a1,
                    *(_DWORD *)(*(_QWORD *)(a1 + 120) + 48LL),
                    (unsigned int *)&v43);
            LODWORD(v8) = v39;
            if ( v11 >= 0 )
            {
              v3[5] = v43;
              v3[6] = 0;
            }
          }
        }
        goto LABEL_156;
      case 3:
        *(_QWORD *)(v3 + 5) = *(unsigned __int8 *)(a1 + 41);
        goto LABEL_156;
      case 4:
        *(_QWORD *)(v3 + 5) = *(unsigned __int8 *)(a1 + 42);
        goto LABEL_156;
      case 5:
        *(_QWORD *)(v3 + 5) = *(unsigned __int8 *)(a1 + 43);
        goto LABEL_156;
      case 6:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        }
        goto LABEL_156;
      case 7:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v2 + 48) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v6 + 20) & 7;
        }
        goto LABEL_156;
      case 8:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        }
        goto LABEL_156;
      case 9:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = *(_WORD *)(v5 + 16) & 0xF;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = *(_WORD *)(v6 + 34) & 0xF;
        }
        goto LABEL_156;
      case 0xA:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        }
        goto LABEL_156;
      case 0xB:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v5 + 12) & 0xF;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = *(_DWORD *)(v6 + 28) & 0xF;
        }
        goto LABEL_156;
      case 0xC:
        if ( v5 )
        {
          *(_QWORD *)(v3 + 5) = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
        }
        else if ( (_BYTE)a2 )
        {
          *(_QWORD *)(v3 + 5) = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        }
        goto LABEL_156;
      case 0xD:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 5) = (*(_DWORD *)(v2 + 96) & 1u) + 1;
        }
        else if ( (_BYTE)a2 )
        {
          if ( (*(_DWORD *)(v6 + 36) & 1) != 0 )
LABEL_54:
            *(_QWORD *)(v3 + 5) = 2LL;
          else
LABEL_133:
            *(_QWORD *)(v3 + 5) = 1LL;
        }
        goto LABEL_156;
      case 0xE:
        v15 = (*(_BYTE *)(a1 + 993) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 56) )
          v15 = *(_BYTE *)(a1 + 993) == 2;
        v16 = v15 | 4;
        if ( !*(_BYTE *)(a1 + 57) )
          v16 = v15;
        if ( v16 )
        {
          v3[5] = v16;
          v3[6] = 0;
        }
        goto LABEL_156;
      case 0xF:
        if ( *(_DWORD *)(a1 + 1024) )
          *(_QWORD *)(v3 + 5) = *(unsigned int *)(a1 + 1028);
        goto LABEL_156;
      case 0x10:
        v17 = 0;
        v18 = a1 + 476;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 6LL;
        do
        {
          switch ( *(_BYTE *)(v18 - 3) )
          {
            case 1:
              ++v17;
              break;
            case 3:
              if ( (*(_BYTE *)v18 & 4) != 0 )
              {
                v25 = *(_QWORD *)(v18 + 20);
                if ( v25 <= 0xFFFFFFFFLL )
                  ++v20;
                v26 = v21 + 1;
                if ( v25 <= 0xFFFFFFFFLL )
                  v26 = v21;
                v21 = v26;
              }
              else
              {
                ++v19;
              }
              break;
            case 7:
              v23 = *(_WORD *)v18 & 4;
              if ( !v23 )
                ++v19;
              v24 = v21 + 1;
              if ( !v23 )
                v24 = v21;
              v21 = v24;
              break;
          }
          v18 += 32LL;
          --v22;
        }
        while ( v22 );
        v6 = v49;
        *(_QWORD *)(v3 + 5) = v17 | ((v19 | ((v20 | (v21 << 8)) << 8)) << 8);
        goto LABEL_155;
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
LABEL_130:
            *(_QWORD *)(v3 + 5) = 0LL;
          }
        }
        goto LABEL_156;
      case 0x12:
        if ( (*(_DWORD *)(v7 + 72) & 8) == 0 || !v2 )
          goto LABEL_156;
        if ( (*(_BYTE *)(v2 + 612) & 1) == 0 )
          goto LABEL_130;
        v3[5] = -1;
        v3[6] = 0;
        goto LABEL_156;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v27 = *(_QWORD *)(a1 + 184);
          if ( v27 )
          {
            if ( (*(_BYTE *)(v27 + 612) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned int *)(v2 + 124);
          }
        }
        goto LABEL_156;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v28 = *(_QWORD *)(a1 + 184);
          if ( v28 )
          {
            if ( (*(_BYTE *)(v28 + 612) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned int *)(v2 + 128);
          }
        }
        goto LABEL_156;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v29 = *(_QWORD *)(a1 + 184);
          if ( v29 )
          {
            if ( (*(_BYTE *)(v29 + 612) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned int *)(v2 + 136);
          }
        }
        goto LABEL_156;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v30 = *(_QWORD *)(a1 + 184);
          if ( v30 )
          {
            if ( (*(_BYTE *)(v30 + 612) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(_DWORD *)(v2 + 140) & 0x1E0;
          }
        }
        goto LABEL_156;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v31 = *(_QWORD *)(a1 + 184);
          if ( v31 )
          {
            if ( (*(_BYTE *)(v31 + 612) & 1) == 0 )
              *(_QWORD *)(v3 + 5) = *(unsigned __int16 *)(v2 + 628);
          }
        }
        goto LABEL_156;
      case 0x18:
        goto LABEL_156;
      case 0x19:
        v32 = 1;
        if ( v6 )
          v32 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 0;
        *(_QWORD *)(v3 + 5) = (unsigned int)-v32;
        goto LABEL_156;
      case 0x1A:
        if ( !v2 || !*(_WORD *)(v2 + 250) )
          goto LABEL_156;
        if ( (int)PciVirtualizationCheckAcsSupport(a1, a2, v8) < 0 )
        {
          *(_QWORD *)(v3 + 5) = 1LL;
LABEL_155:
          LODWORD(v8) = v39;
          goto LABEL_156;
        }
        if ( *(_BYTE *)(v2 + 253) > *(_BYTE *)(*(_QWORD *)(a1 + 128) + 352LL) )
        {
          *(_QWORD *)(v3 + 5) = 3LL;
          goto LABEL_155;
        }
        IsSriovDriverAvailable = PciIsSriovDriverAvailable(a1);
        LODWORD(v8) = v39;
        if ( IsSriovDriverAvailable )
          *(_QWORD *)(v3 + 5) = (*(_QWORD *)(a1 + 1384) >> 25) & 4LL;
        else
          *(_QWORD *)(v3 + 5) = 2LL;
LABEL_156:
        a2 = v40;
        v7 = v50;
        v8 = (unsigned int)(v8 + 1);
        v3 += 8;
        v39 = v8;
        if ( (unsigned int)v8 < 0x23 )
          continue;
        return 0LL;
      case 0x1D:
        if ( !v2 )
          goto LABEL_156;
        if ( *(_WORD *)(v2 + 204) )
          goto LABEL_130;
        if ( *(_DWORD *)v2 == 4 )
        {
          IsDeviceFeatureEnabled = PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired");
          LODWORD(v8) = v39;
          if ( IsDeviceFeatureEnabled == 2 )
            goto LABEL_133;
        }
        goto LABEL_54;
      case 0x1E:
        if ( !v2 )
          goto LABEL_156;
        if ( !*(_WORD *)(v2 + 196) )
          goto LABEL_130;
        v3[5] = -1;
        v3[6] = 0;
        goto LABEL_156;
      case 0x1F:
        if ( !v2 )
          goto LABEL_156;
        *(_QWORD *)(v3 + 5) = (unsigned int)ExpressCheckAcsHierarchyCompatibility(v2, a2, v8);
        goto LABEL_155;
      case 0x20:
        if ( v2 )
        {
          v35 = 0;
          v42[0] = 0;
          v36 = *(_WORD *)(v2 + 204);
          if ( v36 )
          {
            PciReadDeviceConfig(*(_QWORD *)(v2 + 8), v42, v36 + 4, 2u);
            v35 = v42[0];
            LODWORD(v8) = v39;
          }
          v3[5] = v35;
          v3[6] = 0;
        }
        goto LABEL_156;
      case 0x21:
        if ( !v2 )
          goto LABEL_156;
        if ( !*(_WORD *)(v2 + 208) )
          goto LABEL_130;
        v3[5] = -1;
        v3[6] = 0;
        goto LABEL_156;
      case 0x22:
        v47 = *(_QWORD *)(a1 + 112);
        LOBYTE(v48) = 0;
        v46 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v47,
               &v46) < 0
          || (v37 = -1, !(_BYTE)v48) )
        {
          v37 = 0;
        }
        v3[5] = v37;
        v3[6] = 0;
        goto LABEL_155;
      case 0x23:
        if ( !v2 )
          goto LABEL_156;
        if ( (int)PciDeviceQueryAtomics((int *)v2, v41) >= 0 && v41[0] )
        {
          v3[5] = -1;
          v3[6] = 0;
        }
        else
        {
          *(_QWORD *)(v3 + 5) = 0LL;
        }
        goto LABEL_155;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1384) & 0x4000000) != 0 )
        {
          v3[5] = -1;
          v3[6] = 0;
        }
        return 0LL;
      default:
        return 0LL;
    }
  }
}
