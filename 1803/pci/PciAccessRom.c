/*
 * XREFs of PciAccessRom @ 0x1C001D1A0
 * Callers:
 *     PciReadRomImage @ 0x1C0055A78 (PciReadRomImage.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C0003EDC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 */

__int64 __fastcall PciAccessRom(__int64 a1, char **a2)
{
  bool v2; // zf
  unsigned int v3; // r14d
  char *v6; // r15
  int v7; // r13d
  char *v8; // r14
  unsigned int v9; // r12d
  unsigned __int16 v10; // cx
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 result; // rax
  _BYTE v16[24]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+A8h] [rbp+48h] BYREF
  int v19; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+B8h] [rbp+58h]

  v2 = *((_BYTE *)a2 + 32) == 0;
  v3 = *((_DWORD *)a2 + 7);
  v20 = v3;
  if ( !v2 )
  {
    PciDisconnectDevice(a1);
    if ( v3 < 6 )
      PciWriteDeviceConfig(a1, (__int64)(a2 + 3), 4 * v3 + 16, 4);
    PciReadDeviceConfig(a1, v16, 0x30u, 4u);
    v19 = *((_DWORD *)a2 + 3) | 1;
    PciWriteDeviceConfig(a1, (__int64)&v19, 0x30u, 4);
    v18 = 2;
    PciWriteDeviceConfig(a1, (__int64)&v18, 4u, 2);
  }
  v6 = a2[2];
  v7 = 0;
  v8 = *a2;
  v9 = *((_DWORD *)a2 + 2);
  do
  {
    v10 = *((_WORD *)v6 + 12);
    if ( (unsigned __int16)*(_DWORD *)v6 != 0xAA55 )
      break;
    v11 = *(_DWORD *)&v6[v10];
    v17 = *(_QWORD *)&v6[v10 + 16];
    if ( v11 != 1380533072 )
      break;
    v12 = v9;
    if ( (unsigned __int16)v17 << 9 <= v9 )
      v12 = (unsigned __int16)v17 << 9;
    v13 = v12;
    memmove(v8, v6, v12);
    v8 += v13;
    v7 += v13;
    v6 += v13;
    v9 -= v13;
    if ( (v17 & 0x800000000000LL) != 0 )
      break;
  }
  while ( v9 );
  v14 = v20;
  if ( *((_BYTE *)a2 + 32) )
  {
    v18 = 0;
    PciWriteDeviceConfig(a1, (__int64)&v18, 4u, 2);
    PciWriteDeviceConfig(a1, (__int64)v16, 0x30u, 4);
    if ( (unsigned int)v14 < 6 )
      PciWriteDeviceConfig(a1, a1 + 4 * (v14 + 4 * v14 + 41), 4 * v14 + 16, 4);
    PciReconnectDevice(a1);
  }
  result = 0LL;
  *((_DWORD *)a2 + 2) = v7;
  return result;
}
