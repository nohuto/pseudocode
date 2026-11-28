/*
 * XREFs of PciType0_GetResources @ 0x1C000BBE0
 * Callers:
 *     <none>
 * Callees:
 *     PciResourceFromBar @ 0x1C0005A64 (PciResourceFromBar.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciKsrIsSameDevice @ 0x1C0025474 (PciKsrIsSameDevice.c)
 *     PciResourceFromRomBar @ 0x1C00264E4 (PciResourceFromRomBar.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // si
  int *v7; // r11
  unsigned int v8; // eax
  char *v9; // r9
  __int64 v10; // r8
  char v11; // r10
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // ebx
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // r9d
  __int64 v19; // r10
  unsigned int v20; // r11d
  __int64 v21; // r8
  int *i; // rbx
  int v23; // edx
  _DWORD v24[36]; // [rsp+20h] [rbp-B8h] BYREF

  memset(v24, 0, 0x48uLL);
  memset(a2, 0, 0x104uLL);
  v5 = 0LL;
  if ( !PciKsrDataCount )
    goto LABEL_2;
  while ( !(unsigned __int8)PciKsrIsSameDevice(a1, 736LL * (unsigned int)v5 + PciKsrData, v4, v5)
       || (*(_BYTE *)(PciKsrData + v19 + 10) & 1) != 0 )
  {
    v5 = (unsigned int)(v18 + 1);
    if ( (unsigned int)v5 >= PciKsrDataCount )
      goto LABEL_2;
  }
  if ( PciKsrRevision == 1 )
    LOWORD(v24[1]) = *(_WORD *)(PciKsrData + v19 + 8);
  else
LABEL_2:
    PciReadDeviceConfig(a1, &v24[1], 4LL, 2LL);
  if ( (v24[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, &v24[4], 16LL, 24LL);
  PciReadDeviceConfig(a1, &v24[12], 48LL, 4LL);
  v6 = v24[1];
  v7 = &v24[4];
  v8 = 0;
  v9 = a2 + 4;
  v10 = a1 + 489;
  do
  {
    v11 = *(_BYTE *)v10;
    if ( *(_BYTE *)v10 && (((v11 - 3) & 0xFB) != 0 || (v6 & 2) != 0) && (v11 != 1 || (v6 & 1) != 0) )
    {
      v14 = v8 >= 5 ? 0 : v24[v8 + 5];
      v15 = *v7;
      *(v9 - 4) = v11;
      if ( *(_BYTE *)v10 )
      {
        *((_WORD *)v9 - 1) = *(_WORD *)(v10 + 3);
        *(v9 - 3) = *(_BYTE *)(v10 + 1);
        *((_DWORD *)v9 + 2) = *(_DWORD *)(v10 + 7);
        *(_QWORD *)v9 = 0LL;
        if ( v11 == 1 )
        {
          v16 = -4;
        }
        else
        {
          if ( ((v11 - 3) & 0xFB) != 0 )
          {
LABEL_24:
            *(v9 - 4) = 0;
            goto LABEL_6;
          }
          if ( (v15 & 6) == 4 )
            *((_DWORD *)v9 + 1) = v14;
          v16 = -16;
        }
        *(_DWORD *)v9 = v15 & v16;
        if ( *(_QWORD *)v9 )
          goto LABEL_6;
        goto LABEL_24;
      }
    }
LABEL_6:
    ++v8;
    v10 += 32LL;
    v9 += 20;
    ++v7;
  }
  while ( v8 < 6 );
  if ( (v6 & 2) != 0 && (v24[12] & 1) != 0 )
  {
    result = PciResourceFromRomBar(v24[12], a1 + 680, a2 + 120, v9);
    if ( (int)result < 0 )
      return result;
  }
  memset(&v24[20], 0, 0x40uLL);
  v12 = *(_QWORD *)(a1 + 200);
  if ( !v12 )
    return 0LL;
  v17 = *(unsigned __int16 *)(v12 + 376);
  if ( !(_WORD)v17 )
    return 0LL;
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciReadDeviceConfig(*(_QWORD *)(v12 + 8), &v24[22], (unsigned int)(v17 + 8), 2LL);
  if ( (v24[22] & 1) == 0 || (v24[22] & 8) == 0 )
    return 0LL;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    &v24[29],
    (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 376LL) + 36,
    24LL);
  v20 = 0;
  v21 = a1 + 712;
  for ( i = &v24[29]; ; ++i )
  {
    if ( *(_BYTE *)(v21 + 1) )
    {
      v23 = v20 >= 5 ? 0 : v24[v20 + 30];
      result = PciResourceFromBar(*i, v23, v21, (__int64)&a2[20 * v20 + 140]);
      if ( (int)result < 0 )
        break;
    }
    ++v20;
    v21 += 32LL;
    if ( v20 >= 6 )
      return 0LL;
  }
  return result;
}
