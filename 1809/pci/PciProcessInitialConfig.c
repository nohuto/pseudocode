/*
 * XREFs of PciProcessInitialConfig @ 0x1C003B650
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003530 (RtlStringCbPrintfW.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     PciGetRegistryValue @ 0x1C003CF50 (PciGetRegistryValue.c)
 *     PciGetSavedSlotInformation @ 0x1C0042464 (PciGetSavedSlotInformation.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  int v4; // ebx
  __int64 v6; // rcx
  NTSTATUS RegistryValue; // esi
  __int64 v11; // xmm0_8
  __int16 v12; // ax
  __int64 v13; // xmm0_8
  char v14; // al
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // r15
  _DEVICE_OBJECT *v18; // rcx
  NTSTATUS v19; // esi
  int v20; // r9d
  __int16 v21; // ax
  __int16 v22; // ax
  __int16 v23; // cx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int *v27; // rax
  int v28; // r8d
  $18E3EACC1E717291AA7C720ECCD5C45C v29; // rdx
  unsigned __int64 v30; // r9
  $18E3EACC1E717291AA7C720ECCD5C45C v31; // rdx
  unsigned __int64 v32; // r8
  int v33; // r9d
  void *v34; // [rsp+20h] [rbp-E0h]
  _WORD v35[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int Size_4; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v43[20]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  int v46; // [rsp+88h] [rbp-78h]
  __int16 v47; // [rsp+8Ch] [rbp-74h]
  __int64 v48; // [rsp+8Eh] [rbp-72h] BYREF
  __int16 v49; // [rsp+96h] [rbp-6Ah]
  _BYTE v50[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int8 v51; // [rsp+1B6h] [rbp+B6h]
  char v52; // [rsp+1B7h] [rbp+B7h]
  wchar_t pszDest[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t v54[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v4 = *(_DWORD *)(a1 + 28);
  v6 = *(_QWORD *)(a1 + 80);
  DeviceRegKey = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v6 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v4 & 0x1F, (unsigned __int8)v4 >> 5);
    if ( RegistryValue >= 0 )
    {
      P = 0LL;
      Size = 0;
      RegistryValue = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&P, (__int64)&Size);
      if ( RegistryValue >= 0 )
      {
        memmove(&v45, P, Size);
        ExFreePoolWithTag(P, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( RegistryValue >= 0 && PciIsSameDevice(a1, (__int64)&v45) )
  {
    if ( BYTE4(v48) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v25, (__int64)&v48 + 4, 0x3Cu, 1);
    v14 = 0;
  }
  else
  {
    v11 = *a2;
    v46 = *((_DWORD *)a2 + 2);
    v47 = *((_WORD *)a2 + 6);
    v12 = *((_WORD *)a3 + 4);
    v45 = v11;
    v13 = *a3;
    v49 = v12;
    v14 = 1;
    v48 = v13;
  }
  *a4 = v14;
  v15 = *(_QWORD *)(a1 + 80);
  v16 = *(_DWORD *)(a1 + 28);
  v42 = 1572865;
  v17 = 0LL;
  v44 = 0LL;
  v18 = *(_DEVICE_OBJECT **)(v15 + 232);
  Handle = 0LL;
  v19 = IoOpenDeviceRegistryKey(v18, 1u, 0x2001Fu, &Handle);
  if ( v19 >= 0 )
  {
    LODWORD(v34) = (unsigned __int8)v16 >> 5;
    v19 = RtlStringCbPrintfW(v54, 0x1CuLL, L"DEV_%02x&FUN_%02x", v16 & 0x1F, v34);
    if ( v19 >= 0 )
    {
      Src = 0LL;
      Size_4 = 0;
      v19 = PciGetRegistryValue((PCWSTR)v54, (__int64)&Src, (__int64)&Size_4);
      if ( v19 >= 0 )
      {
        memmove(&v42, Src, Size_4);
        ExFreePoolWithTag(Src, 0x42696350u);
        v17 = v44;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v19 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)v43) )
      *(_QWORD *)(a1 + 152) = v17;
  }
  else
  {
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v21 = v49;
  *(_QWORD *)(a1 + 1016) = v48;
  *(_WORD *)(a1 + 1024) = v21;
  v22 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v23 = *(_WORD *)(a1 + 1016);
    if ( v23 != v22 )
    {
      *(_WORD *)(a1 + 1016) = v22 | v23;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1336) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1024) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1025) = *((_BYTE *)a3 + 9);
    }
    v35[0] = HIWORD(v48);
    if ( (v48 & 0x8000000000000LL) != 0 )
    {
      if ( (v48 & 0x10000000000000LL) == 0 )
      {
        v35[0] = HIWORD(v48) | 0x10;
        PciWriteDeviceConfig(a1, (__int64)v35, 0x3Eu, 2);
        PciReadDeviceConfig(a1, v35, 0x3Eu, 2u);
      }
    }
    else if ( (v48 & 0x10000000000000LL) != 0 )
    {
      v35[0] = HIWORD(v48) & 0xFFEF;
      PciWriteDeviceConfig(a1, (__int64)v35, 0x3Eu, 2);
    }
    *(_WORD *)(a1 + 1022) = v35[0];
  }
  if ( (v48 & 7) == 0 && !BYTE2(v48) && (!BYTE3(v48) || *(_BYTE *)(a1 + 50) && BYTE3(v48) == 64) )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x400000000uLL);
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
    {
      v31 = WPP_MAIN_CB.DeviceQueue.1;
      v32 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v32 )
        return 0LL;
      while ( 1 )
      {
        if ( (*(_QWORD *)(a1 + 1336) & 2LL) != 0 )
        {
          v33 = *(_DWORD *)(*(_QWORD *)&v31 + 4LL);
          if ( ((v33 ^ *(_DWORD *)(a1 + 24)) & 0xFFFF00) == 0
            && (unsigned __int8)v33 >= (unsigned int)(unsigned __int8)v49
            && (unsigned __int8)v33 <= (unsigned int)HIBYTE(v49)
            && (_BYTE)v49
            && HIBYTE(v49) )
          {
            break;
          }
        }
        *(_QWORD *)&v31 += 12LL;
        if ( *(_QWORD *)&v31 >= v32 )
          return 0LL;
      }
    }
    else
    {
      v26 = *(_QWORD *)(a1 + 80);
      v27 = *(int **)(v26 + 96);
      if ( v27 )
      {
        if ( (int)PciGetSavedSlotInformation(*(_QWORD *)(*(_QWORD *)v27 + 56LL), v27[2], (int)L"BiosConfig", v20, v50) < 0
          || !v51
          || !v52 )
        {
          return 0LL;
        }
        v28 = v51 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL) >> 8) << 8);
      }
      else
      {
        v28 = *(_DWORD *)(v26 + 244);
      }
      v29 = WPP_MAIN_CB.DeviceQueue.1;
      v30 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock);
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 >= v30 )
        return 0LL;
      while ( *(_DWORD *)(*(_QWORD *)&v29 + 4LL) != v28 || *(_DWORD *)(*(_QWORD *)&v29 + 8LL) != *(_DWORD *)(a1 + 28) )
      {
        *(_QWORD *)&v29 += 12LL;
        if ( *(_QWORD *)&v29 >= v30 )
          return 0LL;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 4uLL);
    if ( !*(_BYTE *)(a1 + 44) )
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
