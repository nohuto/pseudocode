/*
 * XREFs of PciType2_GetResources @ 0x1C001DC30
 * Callers:
 *     <none>
 * Callees:
 *     PciProbeDeviceConfig @ 0x1C0003360 (PciProbeDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciResourceFromBar @ 0x1C001D0D8 (PciResourceFromBar.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  __int64 result; // rax
  unsigned int v5; // r12d
  char v6; // r11
  unsigned int i; // r15d
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // r14
  bool v12; // zf
  unsigned int v13; // edi
  unsigned int j; // r9d
  int v15; // edx
  __int64 v16; // r10
  int v17; // ecx
  __int64 v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // ecx
  __int16 v21[6]; // [rsp+34h] [rbp-4Ch] BYREF
  int v22[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v23[13]; // [rsp+4Ch] [rbp-34h] BYREF
  unsigned int v24; // [rsp+C0h] [rbp+40h] BYREF
  int v25; // [rsp+C8h] [rbp+48h] BYREF

  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v21, 4u, 2u);
  if ( (v21[0] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, v22, 0x10u, 4u);
  PciReadDeviceConfig(a1, v23, 0x1Cu, 0x20u);
  result = PciResourceFromBar(v22[0], 0, a1 + 616, (__int64)(a2 + 120));
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = v21[0];
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v8 = v23[2];
        v9 = 712LL;
        v10 = v23[3];
        v11 = 180LL;
      }
      else
      {
        v8 = v23[0];
        v9 = 680LL;
        v10 = v23[1];
        v11 = 160LL;
      }
      v12 = *(_BYTE *)(v9 + a1 + 1) == 0;
      v24 = v10;
      if ( !v12
        && (v6 & 2) != 0
        && v8
        && (*(_DWORD *)(a1 + 1344) & 0x8000LL) == 0
        && (v8 <= v10 || (PciSystemWideHackFlags & 0x10) != 0) )
      {
        a2[v11] = 3;
        v13 = v8 & 0xFFFFF000;
        a2[v11 + 1] = *(_BYTE *)(v9 + a1 + 2);
        *(_WORD *)&a2[v11 + 2] = *(_WORD *)(v9 + a1 + 4);
        *(_QWORD *)&a2[v11 + 4] = v13;
        if ( v13 > v10 && (PciSystemWideHackFlags & 0x10) != 0 )
        {
          PciProbeDeviceConfig(a1, &v24, &v25, i != 0 ? 40 : 32, 4u);
          v6 = v21[0];
          v25 |= 0xFFFu;
          *(_DWORD *)&a2[v11 + 12] = v25 - v13 + 1;
        }
        else
        {
          *(_DWORD *)&a2[v11 + 12] = (v10 | 0xFFF) - v13 + 1;
        }
      }
      else
      {
        a2[v11] = 0;
      }
    }
    for ( j = 0; j < 2; ++j )
    {
      if ( j )
      {
        v15 = v23[6];
        v16 = 776LL;
        v17 = v23[7];
        v18 = 220LL;
      }
      else
      {
        v15 = v23[4];
        v16 = 744LL;
        v17 = v23[5];
        v18 = 200LL;
      }
      v19 = v15 & 0xFFFFFFFC;
      v20 = v17 | 3;
      if ( *(_BYTE *)(v16 + a1 + 1) && (v6 & 1) != 0 && v19 && (*(_DWORD *)(a1 + 1344) & 0x8000LL) == 0 && v19 <= v20 )
      {
        a2[v18] = 1;
        a2[v18 + 1] = *(_BYTE *)(v16 + a1 + 2);
        *(_WORD *)&a2[v18 + 2] = *(_WORD *)(v16 + a1 + 4);
        *(_QWORD *)&a2[v18 + 4] = v19;
        *(_DWORD *)&a2[v18 + 12] = v20 - v19 + 1;
      }
      else
      {
        a2[v18] = 0;
      }
    }
    return v5;
  }
  return result;
}
