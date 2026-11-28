/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1C0046DA0
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0043CE0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C003EE60 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0047A10 (ExpressCheckAcsHierarchyCompatibility.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  _DWORD *v5; // rbx
  unsigned int i; // ebp
  _DWORD *v8; // rcx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  int v20; // eax
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+38h] [rbp-30h]
  unsigned __int16 v24; // [rsp+70h] [rbp+8h] BYREF
  int v25; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 120);
  v24 = 0;
  v22 = 0LL;
  v5 = a2;
  v23 = 0LL;
  for ( i = 0; i < 0x23; ++i )
  {
    switch ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) )
    {
      case 1:
        v8 = *(_DWORD **)(a1 + 184);
        if ( !v8 )
        {
          if ( *(_BYTE *)(a1 + 60) )
            v5[5] = 13;
          else
            v5[5] = (*(_BYTE *)(a1 + 54) != 0) + 6;
          goto LABEL_85;
        }
        v9 = *v8 - 4;
        if ( !v9 )
        {
          v5[5] = 8;
          goto LABEL_85;
        }
        v10 = v9 - 1;
        if ( !v10 )
        {
          v5[5] = 9;
          goto LABEL_85;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          v5[5] = 10;
          goto LABEL_85;
        }
        v12 = v11 - 1;
        if ( !v12 )
        {
          v5[5] = 11;
          goto LABEL_85;
        }
        if ( v12 == 1 )
        {
          v5[5] = 12;
          goto LABEL_85;
        }
        break;
      case 3:
        v5[5] = *(unsigned __int8 *)(a1 + 41);
        goto LABEL_85;
      case 4:
        v5[5] = *(unsigned __int8 *)(a1 + 42);
        goto LABEL_85;
      case 5:
        v5[5] = *(unsigned __int8 *)(a1 + 43);
        goto LABEL_85;
      case 0xD:
        if ( !v3 )
          break;
        if ( (*(_DWORD *)(v3 + 96) & 1) != 0 )
          goto LABEL_22;
        goto LABEL_66;
      case 0x11:
        if ( !v3 )
          break;
        if ( *(_WORD *)(v3 + 112) )
          goto LABEL_84;
        *(_QWORD *)(v5 + 5) = 0LL;
        break;
      case 0x12:
        if ( (*(_DWORD *)(v4 + 72) & 8) == 0 || !v3 )
          break;
        if ( (*(_BYTE *)(v3 + 612) & 1) != 0 )
          goto LABEL_84;
        *(_QWORD *)(v5 + 5) = 0LL;
        break;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v13 = *(_QWORD *)(a1 + 184);
        if ( !v13 || (*(_BYTE *)(v13 + 612) & 1) != 0 )
          break;
        v5[5] = *(_DWORD *)(v3 + 124);
        goto LABEL_85;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v14 = *(_QWORD *)(a1 + 184);
        if ( !v14 || (*(_BYTE *)(v14 + 612) & 1) != 0 )
          break;
        v5[5] = *(_DWORD *)(v3 + 128);
        goto LABEL_85;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v15 = *(_QWORD *)(a1 + 184);
        if ( !v15 || (*(_BYTE *)(v15 + 612) & 1) != 0 )
          break;
        v5[5] = *(_DWORD *)(v3 + 136);
        goto LABEL_85;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v16 = *(_QWORD *)(a1 + 184);
        if ( !v16 || (*(_BYTE *)(v16 + 612) & 1) != 0 )
          break;
        v5[5] = *(_DWORD *)(v3 + 140) & 0x1E0;
        goto LABEL_85;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v17 = *(_QWORD *)(a1 + 184);
        if ( !v17 || (*(_BYTE *)(v17 + 612) & 1) != 0 )
          break;
        v5[5] = *(unsigned __int16 *)(v3 + 628);
        goto LABEL_85;
      case 0x18:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 120) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          break;
        v18 = *(_QWORD *)(a1 + 184);
        if ( !v18 || (*(_BYTE *)(v18 + 612) & 1) != 0 || *(_DWORD *)v3 != 4 )
          break;
        v5[5] = *(_DWORD *)(v3 + 648);
        goto LABEL_85;
      case 0x1D:
        if ( !v3 )
          break;
        if ( *(_WORD *)(v3 + 204) )
        {
          *(_QWORD *)(v5 + 5) = 0LL;
        }
        else if ( *(_DWORD *)v3 == 4
               && (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
        {
LABEL_66:
          *(_QWORD *)(v5 + 5) = 1LL;
        }
        else
        {
LABEL_22:
          *(_QWORD *)(v5 + 5) = 2LL;
        }
        break;
      case 0x1E:
        if ( !v3 )
          break;
        if ( (*(_DWORD *)(v3 + 52) & 0x20) != 0 )
          goto LABEL_84;
        *(_QWORD *)(v5 + 5) = 0LL;
        break;
      case 0x1F:
        if ( !v3 )
          break;
        v5[5] = ExpressCheckAcsHierarchyCompatibility(v3, a2, a3);
        goto LABEL_85;
      case 0x20:
        if ( !v3 )
          break;
        v19 = 0;
        v24 = 0;
        a2 = (_DWORD *)*(unsigned __int16 *)(v3 + 204);
        if ( (_WORD)a2 )
        {
          PciReadDeviceConfig(*(_QWORD *)(v3 + 8), &v24, (unsigned __int16)a2 + 4, 2u);
          v19 = v24;
        }
        v5[5] = v19;
        goto LABEL_85;
      case 0x21:
        if ( !v3 )
          break;
        if ( *(_WORD *)(v3 + 208) )
        {
LABEL_84:
          v5[5] = -1;
LABEL_85:
          v5[6] = 0;
        }
        else
        {
          *(_QWORD *)(v5 + 5) = 0LL;
        }
        break;
      case 0x22:
        v22 = *(_QWORD *)(a1 + 112);
        LOBYTE(v23) = 0;
        v25 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v22,
               &v25) < 0
          || (v20 = -1, !(_BYTE)v23) )
        {
          v20 = 0;
        }
        v5[5] = v20;
        goto LABEL_85;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1384) & 0x4000000) != 0 )
          goto LABEL_84;
        break;
      default:
        break;
    }
    v5 += 8;
  }
  return 0LL;
}
