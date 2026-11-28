/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C0043790
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003B9C0 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0043B98 (ExpressCheckAcsHierarchyCompatibility.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  unsigned int i; // edi
  unsigned int v9; // eax
  _DWORD *v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // dx
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  char v21; // [rsp+38h] [rbp-40h]
  unsigned __int16 v22; // [rsp+80h] [rbp+8h] BYREF
  int v23; // [rsp+88h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 136);
  v5 = *(_QWORD *)(a1 + 72);
  for ( i = 0; i < 0x22; ++i )
  {
    v9 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v9 >= 0xD || v9 < 6 )
    {
      switch ( v9 )
      {
        case 1u:
          v11 = *(_DWORD **)(a1 + 136);
          if ( !v11 )
          {
            if ( *(_BYTE *)(a1 + 56) )
            {
              v12 = 13;
            }
            else
            {
              v12 = 7;
              if ( !*(_BYTE *)(a1 + 50) )
                v12 = 6;
            }
            goto LABEL_17;
          }
          switch ( *v11 )
          {
            case 4:
              v12 = 8;
LABEL_17:
              a2[5] = v12;
              a2[6] = 0;
              goto LABEL_7;
            case 5:
              v12 = 9;
              goto LABEL_17;
            case 6:
              v12 = 10;
              goto LABEL_17;
            case 7:
              v12 = 11;
              goto LABEL_17;
            case 8:
              v12 = 12;
              goto LABEL_17;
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
          if ( v4 )
          {
            if ( (*(_DWORD *)(v4 + 96) & 1) != 0 )
              goto LABEL_13;
            goto LABEL_93;
          }
          break;
        case 0x11u:
          if ( v4 )
          {
            if ( !*(_WORD *)(v4 + 112) )
              goto LABEL_5;
            goto LABEL_95;
          }
          break;
        case 0x12u:
          if ( (*(_DWORD *)(v5 + 72) & 8) != 0 && v4 )
          {
            if ( (*(_BYTE *)(v4 + 604) & 1) == 0 )
              goto LABEL_5;
            goto LABEL_95;
          }
          break;
        case 0x13u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v13 = *(_QWORD *)(a1 + 136);
            if ( v13 )
            {
              if ( (*(_BYTE *)(v13 + 604) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v4 + 124);
            }
          }
          break;
        case 0x14u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v14 = *(_QWORD *)(a1 + 136);
            if ( v14 )
            {
              if ( (*(_BYTE *)(v14 + 604) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v4 + 128);
            }
          }
          break;
        case 0x15u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v15 = *(_QWORD *)(a1 + 136);
            if ( v15 )
            {
              if ( (*(_BYTE *)(v15 + 604) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v4 + 136);
            }
          }
          break;
        case 0x16u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v16 = *(_QWORD *)(a1 + 136);
            if ( v16 )
            {
              if ( (*(_BYTE *)(v16 + 604) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(_DWORD *)(v4 + 140) & 0x1E0;
            }
          }
          break;
        case 0x17u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v17 = *(_QWORD *)(a1 + 136);
            if ( v17 )
            {
              if ( (*(_BYTE *)(v17 + 604) & 1) == 0 )
                *(_QWORD *)(a2 + 5) = *(unsigned __int16 *)(v4 + 620);
            }
          }
          break;
        case 0x18u:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            v18 = *(_QWORD *)(a1 + 136);
            if ( v18 )
            {
              if ( (*(_BYTE *)(v18 + 604) & 1) == 0 && *(_DWORD *)v4 == 4 )
                *(_QWORD *)(a2 + 5) = *(unsigned int *)(v4 + 640);
            }
          }
          break;
        case 0x1Du:
          if ( v4 )
          {
            if ( *(_WORD *)(v4 + 198) )
              goto LABEL_5;
            if ( *(_DWORD *)v4 == 4
              && (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
            {
LABEL_93:
              *(_QWORD *)(a2 + 5) = 1LL;
            }
            else
            {
LABEL_13:
              *(_QWORD *)(a2 + 5) = 2LL;
            }
          }
          break;
        case 0x1Eu:
          if ( v4 )
          {
            if ( (*(_DWORD *)(v4 + 52) & 0x20) == 0 )
              goto LABEL_5;
            goto LABEL_95;
          }
          break;
        case 0x1Fu:
          if ( v4 )
          {
            a2[5] = ExpressCheckAcsHierarchyCompatibility(v4, 6LL, a3, a4);
            a2[6] = 0;
          }
          break;
        case 0x20u:
          if ( v4 )
          {
            v22 = 0;
            v19 = *(_WORD *)(v4 + 198);
            if ( v19 )
              PciReadDeviceConfig(*(_QWORD *)(v4 + 8), &v22, v19 + 4, 2u);
            a2[5] = v22;
            a2[6] = 0;
          }
          break;
        case 0x21u:
          if ( v4 )
          {
            if ( !*(_WORD *)(v4 + 202) )
              goto LABEL_5;
            goto LABEL_95;
          }
          break;
        case 0x22u:
          v20 = *(_QWORD *)(a1 + 64);
          v21 = 0;
          v23 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v20,
                 &v23) >= 0
            && v21 )
          {
LABEL_95:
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
