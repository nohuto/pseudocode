/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C0041450
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciDeviceQueryAtomics @ 0x1C0006BBC (PciDeviceQueryAtomics.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0039200 (PciIsDeviceFeatureEnabled.c)
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C0041024 (ExpressCheckAcsHierarchyCompatibility.c)
 *     PciGetDeviceTypeProperty @ 0x1C0041B28 (PciGetDeviceTypeProperty.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C0041B88 (PciGetCurrentDeviceSpeedAndMode.c)
 *     PciIsSriovDriverAvailable @ 0x1C005644C (PciIsSriovDriverAvailable.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0056518 (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r15
  __int64 v5; // r13
  __int64 v6; // r14
  char v7; // r12
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int8 v11; // r11
  __int64 v12; // r8
  unsigned __int8 v13; // r10
  unsigned __int8 v14; // di
  unsigned __int8 v15; // si
  __int64 v16; // r9
  int DeviceTypeProperty; // eax
  int CurrentDeviceSpeedAndMode; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  bool v27; // cl
  int v28; // eax
  __int16 v29; // ax
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // cx
  __int16 v32; // ax
  bool v33; // zf
  __int16 v34; // dx
  unsigned __int8 v35; // cl
  bool v36; // cf
  int v37; // eax
  int IsSriovDriverAvailable; // eax
  int IsDeviceFeatureEnabled; // eax
  int v40; // [rsp+30h] [rbp-78h] BYREF
  int v41; // [rsp+34h] [rbp-74h] BYREF
  __int64 v42; // [rsp+38h] [rbp-70h]
  __int64 v43; // [rsp+40h] [rbp-68h]
  __int64 v44; // [rsp+48h] [rbp-60h] BYREF
  char v45; // [rsp+50h] [rbp-58h]
  char v46; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int16 v47; // [rsp+B8h] [rbp+10h] BYREF
  int v48; // [rsp+C0h] [rbp+18h]
  int v49; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v5 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 128);
  v7 = 0;
  v43 = v6;
  if ( v6 )
    v7 = *(_BYTE *)(v6 + 24);
  v8 = *(_QWORD *)(a1 + 72);
  v42 = v8;
  v48 = 0;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        DeviceTypeProperty = PciGetDeviceTypeProperty(a1, &v49, 0x1C0000000uLL);
        v8 = v42;
        if ( DeviceTypeProperty >= 0 )
        {
          a2[5] = v49;
          a2[6] = 0;
        }
        goto LABEL_11;
      case 2:
        CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(a1, &v40, 0x1C0000000uLL);
        v8 = v42;
        if ( CurrentDeviceSpeedAndMode >= 0 )
        {
          a2[5] = v40;
          a2[6] = 0;
        }
        goto LABEL_11;
      case 3:
        *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 37);
        goto LABEL_11;
      case 4:
        *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 38);
        goto LABEL_11;
      case 5:
        *(_QWORD *)(a2 + 5) = *(unsigned __int8 *)(a1 + 39);
        goto LABEL_11;
      case 6:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        }
        goto LABEL_11;
      case 7:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v2 + 48) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v6 + 20) & 7;
        }
        goto LABEL_11;
      case 8:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
        }
        else if ( v6 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        }
        goto LABEL_11;
      case 9:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = *(_WORD *)(v5 + 16) & 0xF;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = *(_WORD *)(v6 + 34) & 0xF;
        }
        goto LABEL_11;
      case 0xA:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        }
        goto LABEL_11;
      case 0xB:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v5 + 12) & 0xF;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = *(_DWORD *)(v6 + 28) & 0xF;
        }
        goto LABEL_11;
      case 0xC:
        if ( v5 )
        {
          *(_QWORD *)(a2 + 5) = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
        }
        else if ( v7 )
        {
          *(_QWORD *)(a2 + 5) = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        }
        goto LABEL_11;
      case 0xD:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = (*(_DWORD *)(v2 + 96) & 1u) + 1;
        }
        else if ( v7 )
        {
          v33 = (*(_DWORD *)(v6 + 36) & 1) == 0;
          a2[6] = 0;
          a2[5] = !v33 + 1;
        }
        goto LABEL_11;
      case 0xE:
        v19 = (*(_BYTE *)(a1 + 945) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 52) )
          v19 = *(_BYTE *)(a1 + 945) == 2;
        v20 = v19 | 4;
        if ( !*(_BYTE *)(a1 + 53) )
          v20 = v19;
        v8 = v42;
        if ( v20 )
        {
          a2[5] = v20;
          a2[6] = 0;
        }
        goto LABEL_11;
      case 0xF:
        if ( *(_DWORD *)(a1 + 976) )
          *(_QWORD *)(a2 + 5) = *(unsigned int *)(a1 + 980);
        goto LABEL_11;
      case 0x10:
        v11 = 0;
        v12 = a1 + 428;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 6LL;
        do
        {
          if ( *(_BYTE *)(v12 - 3) )
          {
            switch ( *(_BYTE *)(v12 - 3) )
            {
              case 1:
                ++v11;
                break;
              case 3:
                if ( (*(_BYTE *)v12 & 4) != 0 )
                {
                  if ( *(__int64 *)(v12 + 20) > 0xFFFFFFFFLL )
                    ++v15;
                  else
                    ++v14;
                }
                else
                {
                  ++v13;
                }
                break;
              case 7:
                v34 = *(_WORD *)v12 & 4;
                if ( !v34 )
                  ++v13;
                v35 = v15 + 1;
                if ( !v34 )
                  v35 = v15;
                v15 = v35;
                break;
            }
          }
          v12 += 32LL;
          --v16;
        }
        while ( v16 );
        v6 = v43;
        *(_QWORD *)(a2 + 5) = v11 | ((v13 | ((v14 | (v15 << 8)) << 8)) << 8);
        goto LABEL_10;
      case 0x11:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 5) = (unsigned int)-(*(_WORD *)(v2 + 112) != 0);
        }
        else if ( v6 )
        {
          v36 = *(_WORD *)(v6 + 40) != 0;
          a2[6] = 0;
          a2[5] = -v36;
        }
        goto LABEL_11;
      case 0x12:
        if ( (*(_DWORD *)(v8 + 72) & 8) == 0 || !v2 )
          goto LABEL_11;
        v21 = *(_DWORD *)(v2 + 588);
        a2[6] = 0;
        if ( (v21 & 1) == 0 )
          goto LABEL_66;
        a2[5] = -1;
        goto LABEL_11;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 136);
          if ( v22 )
          {
            if ( (*(_BYTE *)(v22 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 124);
          }
        }
        goto LABEL_11;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 136);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v23 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 128);
          }
        }
        goto LABEL_11;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v24 = *(_QWORD *)(a1 + 136);
          if ( v24 )
          {
            if ( (*(_BYTE *)(v24 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned int *)(v2 + 136);
          }
        }
        goto LABEL_11;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v25 = *(_QWORD *)(a1 + 136);
          if ( v25 )
          {
            if ( (*(_BYTE *)(v25 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(_DWORD *)(v2 + 140) & 0x1E0;
          }
        }
        goto LABEL_11;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v26 = *(_QWORD *)(a1 + 136);
          if ( v26 )
          {
            if ( (*(_BYTE *)(v26 + 588) & 1) == 0 )
              *(_QWORD *)(a2 + 5) = *(unsigned __int16 *)(v2 + 604);
          }
        }
        goto LABEL_11;
      case 0x18:
        goto LABEL_11;
      case 0x19:
        v27 = 1;
        if ( v6 )
          v27 = *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) != 0;
        v28 = 0;
        if ( v27 )
          v28 = -1;
        a2[5] = v28;
        a2[6] = 0;
        goto LABEL_11;
      case 0x1A:
        if ( !v2 || !*(_WORD *)(v2 + 226) )
          goto LABEL_11;
        v37 = PciVirtualizationCheckAcsSupport(a1, v8, 0x1C0000000uLL);
        if ( v37 < 0 )
        {
          *(_QWORD *)(a2 + 5) = 1LL;
LABEL_10:
          v8 = v42;
          goto LABEL_11;
        }
        if ( *(_BYTE *)(v2 + 229) > *(_BYTE *)(*(_QWORD *)(a1 + 80) + 304LL) )
        {
          *(_QWORD *)(a2 + 5) = 3LL;
          goto LABEL_10;
        }
        IsSriovDriverAvailable = PciIsSriovDriverAvailable(a1);
        v8 = v42;
        if ( IsSriovDriverAvailable )
          *(_QWORD *)(a2 + 5) = (*(_QWORD *)(a1 + 1328) >> 25) & 4LL;
        else
LABEL_98:
          *(_QWORD *)(a2 + 5) = 2LL;
LABEL_11:
        a2 += 8;
        if ( (unsigned int)++v48 < 0x22 )
          continue;
        return 0LL;
      case 0x1D:
        if ( !v2 )
          goto LABEL_11;
        if ( *(_WORD *)(v2 + 198) )
        {
          *(_QWORD *)(a2 + 5) = 0LL;
          goto LABEL_11;
        }
        if ( *(_DWORD *)v2 != 4 )
          goto LABEL_98;
        IsDeviceFeatureEnabled = PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired");
        v8 = v42;
        if ( IsDeviceFeatureEnabled != 2 )
          goto LABEL_98;
        *(_QWORD *)(a2 + 5) = 1LL;
        goto LABEL_11;
      case 0x1E:
        if ( !v2 )
          goto LABEL_11;
        v29 = *(_WORD *)(v2 + 196);
        a2[6] = 0;
        if ( !v29 )
          goto LABEL_66;
        a2[5] = -1;
        goto LABEL_11;
      case 0x1F:
        if ( !v2 )
          goto LABEL_11;
        v9 = ExpressCheckAcsHierarchyCompatibility((unsigned int *)v2);
LABEL_9:
        a2[5] = v9;
        a2[6] = 0;
        goto LABEL_10;
      case 0x20:
        if ( v2 )
        {
          v30 = 0;
          v47 = 0;
          v31 = *(_WORD *)(v2 + 198);
          if ( v31 )
          {
            PciReadDeviceConfig(*(_QWORD *)(v2 + 8), &v47, v31 + 4, 2u);
            v30 = v47;
            v8 = v42;
          }
          a2[5] = v30;
          a2[6] = 0;
        }
        goto LABEL_11;
      case 0x21:
        if ( !v2 )
          goto LABEL_11;
        v32 = *(_WORD *)(v2 + 202);
        a2[6] = 0;
        if ( v32 )
          a2[5] = -1;
        else
LABEL_66:
          a2[5] = 0;
        goto LABEL_11;
      case 0x22:
        v44 = *(_QWORD *)(a1 + 64);
        v45 = 0;
        v41 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int64 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v44,
               &v41) < 0
          || (v9 = -1, !v45) )
        {
          v9 = 0;
        }
        goto LABEL_9;
      case 0x23:
        if ( !v2 )
          goto LABEL_11;
        if ( (int)PciDeviceQueryAtomics((int *)v2, &v46) >= 0 && v46 )
        {
          a2[5] = -1;
          a2[6] = 0;
        }
        else
        {
          *(_QWORD *)(a2 + 5) = 0LL;
        }
        goto LABEL_10;
      default:
        return 0LL;
    }
  }
}
