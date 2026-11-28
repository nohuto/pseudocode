/*
 * XREFs of PciProcessInitialConfig @ 0x1C003EAC0
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciGetSavedSlotInformation @ 0x1C003A9A8 (PciGetSavedSlotInformation.c)
 *     PciGetRegistryValue @ 0x1C0040270 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  _DEVICE_OBJECT *v10; // rcx
  NTSTATUS RegistryValue; // esi
  __int64 v12; // xmm0_8
  __int16 v13; // ax
  __int64 v14; // xmm0_8
  char v15; // al
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // r15
  _DEVICE_OBJECT *v19; // rcx
  NTSTATUS v20; // esi
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // cx
  __int64 v24; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  $18E3EACC1E717291AA7C720ECCD5C45C v30; // rdx
  unsigned __int64 v31; // r9
  $18E3EACC1E717291AA7C720ECCD5C45C v32; // rdx
  unsigned __int64 v33; // r8
  int v34; // r9d
  void *v35; // [rsp+20h] [rbp-E0h]
  _WORD v36[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int Size_4; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v44; // [rsp+64h] [rbp-9Ch] BYREF
  int v45; // [rsp+74h] [rbp-8Ch]
  __int64 v46; // [rsp+78h] [rbp-88h]
  _QWORD v47[36]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v48[288]; // [rsp+1A0h] [rbp+A0h] BYREF
  wchar_t pszDest[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t v50[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  memset(v47, 0, sizeof(v47));
  v8 = *(_QWORD *)(a1 + 128);
  v9 = *(_DWORD *)(a1 + 32);
  v45 = 0;
  DeviceRegKey = 0LL;
  v10 = *(_DEVICE_OBJECT **)(v8 + 280);
  v44 = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(v10, 1u, 0x2001Fu, &DeviceRegKey);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v9 & 0x1F, (unsigned __int8)v9 >> 5);
    if ( RegistryValue >= 0 )
    {
      P = 0LL;
      Size = 0;
      RegistryValue = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&P, (__int64)&Size);
      if ( RegistryValue >= 0 )
      {
        memmove(v47, P, Size);
        ExFreePoolWithTag(P, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( RegistryValue >= 0 && PciIsSameDevice(a1, (__int64)v47) )
  {
    if ( BYTE2(v47[2]) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v26, (__int64)&v47[2] + 2, 0x3Cu, 1);
    v15 = 0;
  }
  else
  {
    v12 = *a2;
    LODWORD(v47[1]) = *((_DWORD *)a2 + 2);
    WORD2(v47[1]) = *((_WORD *)a2 + 6);
    v13 = *((_WORD *)a3 + 4);
    v47[0] = v12;
    v14 = *a3;
    HIWORD(v47[2]) = v13;
    v15 = 1;
    *(_QWORD *)((char *)&v47[1] + 6) = v14;
  }
  *a4 = v15;
  v16 = *(_QWORD *)(a1 + 128);
  v17 = *(_DWORD *)(a1 + 32);
  v43 = 1572865;
  v18 = 0LL;
  v46 = 0LL;
  v19 = *(_DEVICE_OBJECT **)(v16 + 280);
  Handle = 0LL;
  v20 = IoOpenDeviceRegistryKey(v19, 1u, 0x2001Fu, &Handle);
  if ( v20 >= 0 )
  {
    LODWORD(v35) = (unsigned __int8)v17 >> 5;
    v20 = RtlStringCbPrintfW(v50, 0x1CuLL, L"DEV_%02x&FUN_%02x", v17 & 0x1F, v35);
    if ( v20 >= 0 )
    {
      Src = 0LL;
      Size_4 = 0;
      v20 = PciGetRegistryValue((PCWSTR)v50, (__int64)&Src, (__int64)&Size_4);
      if ( v20 >= 0 )
      {
        memmove(&v43, Src, Size_4);
        ExFreePoolWithTag(Src, 0x42696350u);
        v18 = v46;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v20 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)&v44) )
      *(_QWORD *)(a1 + 200) = v18;
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  v21 = HIWORD(v47[2]);
  *(_QWORD *)(a1 + 1064) = *(_QWORD *)((char *)&v47[1] + 6);
  *(_WORD *)(a1 + 1072) = v21;
  v22 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v23 = *(_WORD *)(a1 + 1064);
    if ( v23 != v22 )
    {
      *(_WORD *)(a1 + 1064) = v22 | v23;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1384) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1072) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1073) = *((_BYTE *)a3 + 9);
    }
    v36[0] = WORD2(v47[2]);
    if ( (v47[2] & 0x800000000LL) != 0 )
    {
      if ( (v47[2] & 0x1000000000LL) == 0 )
      {
        v36[0] = WORD2(v47[2]) | 0x10;
        PciWriteDeviceConfig(a1, (__int64)v36, 0x3Eu, 2);
        PciReadDeviceConfig(a1, v36, 0x3Eu, 2u);
      }
    }
    else if ( (v47[2] & 0x1000000000LL) != 0 )
    {
      v36[0] = WORD2(v47[2]) & 0xFFEF;
      PciWriteDeviceConfig(a1, (__int64)v36, 0x3Eu, 2);
    }
    *(_WORD *)(a1 + 1070) = v36[0];
  }
  if ( (v47[1] & 0x7000000000000LL) == 0
    && !LOBYTE(v47[2])
    && (!BYTE1(v47[2]) || *(_BYTE *)(a1 + 54) && BYTE1(v47[2]) == 64) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x400000000uLL);
  }
  memset(v48, 0, sizeof(v48));
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
    {
      v32 = WPP_MAIN_CB.DeviceQueue.1;
      v33 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v33 )
        return 0LL;
      while ( 1 )
      {
        if ( (*(_QWORD *)(a1 + 1384) & 2LL) != 0 )
        {
          v34 = *(_DWORD *)(*(_QWORD *)&v32 + 4LL);
          if ( ((v34 ^ *(_DWORD *)(a1 + 28)) & 0xFFFF00) == 0
            && (unsigned __int8)v34 >= (unsigned int)BYTE6(v47[2])
            && (unsigned __int8)v34 <= (unsigned int)HIBYTE(v47[2])
            && BYTE6(v47[2])
            && HIBYTE(v47[2]) )
          {
            break;
          }
        }
        *(_QWORD *)&v32 += 12LL;
        if ( *(_QWORD *)&v32 >= v33 )
          return 0LL;
      }
    }
    else
    {
      v27 = *(_QWORD *)(a1 + 128);
      v28 = *(_DWORD **)(v27 + 144);
      if ( v28 )
      {
        if ( (int)PciGetSavedSlotInformation(
                    *(_QWORD *)(*(_QWORD *)v28 + 104LL),
                    v28[2],
                    (__int64)L"BiosConfig",
                    v24,
                    v48) < 0
          || !v48[22]
          || !v48[23] )
        {
          return 0LL;
        }
        v29 = v48[22] | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 128) + 292LL) >> 8) << 8);
      }
      else
      {
        v29 = *(_DWORD *)(v27 + 292);
      }
      v30 = WPP_MAIN_CB.DeviceQueue.1;
      v31 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v31 )
        return 0LL;
      while ( *(_DWORD *)(*(_QWORD *)&v30 + 4LL) != v29 || *(_DWORD *)(*(_QWORD *)&v30 + 8LL) != *(_DWORD *)(a1 + 32) )
      {
        *(_QWORD *)&v30 += 12LL;
        if ( *(_QWORD *)&v30 >= v31 )
          return 0LL;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 4uLL);
    if ( !*(_BYTE *)(a1 + 48) )
      *(_DWORD *)(*(_QWORD *)(a1 + 112) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
