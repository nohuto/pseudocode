/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C0040C00
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0039200 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0041024 (ExpressCheckAcsHierarchyCompatibility.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbp
  __int64 v3; // r14
  unsigned int i; // edi
  unsigned int v7; // eax
  __int16 v9; // ax
  _DWORD *v10; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // eax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // cx
  __int16 v23; // ax
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF
  char v25; // [rsp+38h] [rbp-40h]
  unsigned __int16 v26; // [rsp+80h] [rbp+8h] BYREF
  int v27; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 72);
  for ( i = 0; i < 0x22; ++i )
  {
    v7 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v7 >= 0xD || v7 < 6 )
    {
      switch ( v7 )
      {
        case 1u:
          v10 = *(_DWORD **)(a1 + 136);
          if ( !v10 )
          {
            if ( *(_BYTE *)(a1 + 56) )
            {
              v11 = 13;
            }
            else
            {
              v11 = 7;
              if ( !*(_BYTE *)(a1 + 50) )
                v11 = 6;
            }
            goto LABEL_15;
          }
          switch ( *v10 )
          {
            case 4:
              v11 = 8;
LABEL_15:
              a2[5] = v11;
              a2[6] = 0;
              goto LABEL_7;
            case 5:
              v11 = 9;
              goto LABEL_15;
            case 6:
              v11 = 10;
              goto LABEL_15;
            case 7:
              v11 = 11;
              goto LABEL_15;
            case 8:
              v11 = 12;
              goto LABEL_15;
          }
          break;
        case 3u:
          *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 37);
          break;
        case 4u:
          *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 38);
          break;
        case 5u:
          *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 39);
          break;
        case 0xDu:
          if ( v2 )
          {
            v12 = *(_DWORD *)(v2 + 96);
            a2[6] = 0;
            if ( (v12 & 1) != 0 )
              a2[5] = 2;
            else
              a2[5] = 1;
          }
          break;
        case 0x11u:
          if ( v2 )
          {
            v9 = *(_WORD *)(v2 + 112);
            a2[6] = 0;
            if ( !v9 )
              goto LABEL_11;
            a2[5] = -1;
          }
          break;
        case 0x12u:
          if ( (*(_DWORD *)(v3 + 72) & 8) != 0 && v2 )
          {
            v13 = *(_DWORD *)(v2 + 588);
            a2[6] = 0;
            if ( (v13 & 1) == 0 )
              goto LABEL_11;
            a2[5] = -1;
          }
          break;
        case 0x13u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v14 = *(_QWORD *)(a1 + 136);
            if ( v14 )
            {
              if ( (*(_BYTE *)(v14 + 588) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 124);
            }
          }
          break;
        case 0x14u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v15 = *(_QWORD *)(a1 + 136);
            if ( v15 )
            {
              if ( (*(_BYTE *)(v15 + 588) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 128);
            }
          }
          break;
        case 0x15u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v16 = *(_QWORD *)(a1 + 136);
            if ( v16 )
            {
              if ( (*(_BYTE *)(v16 + 588) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 136);
            }
          }
          break;
        case 0x16u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v17 = *(_QWORD *)(a1 + 136);
            if ( v17 )
            {
              if ( (*(_BYTE *)(v17 + 588) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(_DWORD *)(v2 + 140) & 0x1E0;
            }
          }
          break;
        case 0x17u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v18 = *(_QWORD *)(a1 + 136);
            if ( v18 )
            {
              if ( (*(_BYTE *)(v18 + 588) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned __int16 *)(v2 + 604);
            }
          }
          break;
        case 0x18u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v19 = *(_QWORD *)(a1 + 136);
            if ( v19 )
            {
              if ( (*(_BYTE *)(v19 + 588) & 1) == 0 && *(_DWORD *)v2 == 4 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 624);
            }
          }
          break;
        case 0x1Du:
          if ( v2 )
          {
            if ( *(_WORD *)(v2 + 198) )
              goto LABEL_5;
            if ( *(_DWORD *)v2 == 4
              && (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
            {
              *(_QWORD *)(a2 + 5) = 1LL;
            }
            else
            {
              *(_QWORD *)(a2 + 5) = 2LL;
            }
          }
          break;
        case 0x1Eu:
          if ( v2 )
          {
            v20 = *(_DWORD *)(v2 + 52);
            a2[6] = 0;
            if ( (v20 & 0x20) == 0 )
              goto LABEL_11;
            a2[5] = -1;
          }
          break;
        case 0x1Fu:
          if ( v2 )
            *(_QWORD *)(a2 + 5) = (unsigned int)ExpressCheckAcsHierarchyCompatibility(v2);
          break;
        case 0x20u:
          if ( v2 )
          {
            v21 = 0;
            v26 = 0;
            v22 = *(_WORD *)(v2 + 198);
            if ( v22 )
            {
              PciReadDeviceConfig(*(_QWORD *)(v2 + 8), &v26, v22 + 4, 2u);
              v21 = v26;
            }
            a2[5] = v21;
            a2[6] = 0;
          }
          break;
        case 0x21u:
          if ( v2 )
          {
            v23 = *(_WORD *)(v2 + 202);
            a2[6] = 0;
            if ( v23 )
              a2[5] = -1;
            else
LABEL_11:
              a2[5] = 0;
          }
          break;
        case 0x22u:
          v24 = *(_QWORD *)(a1 + 64);
          v25 = 0;
          v27 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v24,
                 &v27) >= 0
            && v25 )
          {
            a2[5] = -1;
            a2[6] = 0;
          }
          else
          {
LABEL_5:
            *(_QWORD *)(a2 + 5) = 0LL;
          }
          break;
        default:
          break;
      }
    }
LABEL_7:
    a2 += 8;
  }
  return 0LL;
}
