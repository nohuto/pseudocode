/*
 * XREFs of PciType2_GetResources @ 0x1C001FF80
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciResourceFromBar @ 0x1C0007BFC (PciResourceFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C0009870 (PciProbeDeviceConfig.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall PciType2_GetResources(__int64 a1, char *a2)
{
  int v5; // r13d
  char v6; // r12
  unsigned int i; // r15d
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // r8
  bool v14; // zf
  unsigned int v15; // edi
  unsigned int j; // r8d
  int v17; // edx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r11
  unsigned int v23; // edx
  unsigned int v24; // ecx
  __int16 v25[6]; // [rsp+34h] [rbp-4Ch] BYREF
  int v26[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v27[13]; // [rsp+4Ch] [rbp-34h] BYREF
  unsigned int v28; // [rsp+D0h] [rbp+50h] BYREF
  int v29; // [rsp+D8h] [rbp+58h] BYREF

  memset(a2, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v25, 4u, 2u);
  if ( (v25[0] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, v26, 0x10u, 4u);
  PciReadDeviceConfig(a1, v27, 0x1Cu, 0x20u);
  v5 = PciResourceFromBar(v26[0], 0, a1 + 616, (__int64)(a2 + 120));
  if ( v5 >= 0 )
  {
    v6 = v25[0];
    for ( i = 0; i < 2; ++i )
    {
      if ( i )
      {
        v8 = v27[2];
        v9 = 714LL;
        v10 = v27[3];
        v11 = 180LL;
        v12 = 713LL;
        v13 = 716LL;
      }
      else
      {
        v8 = v27[0];
        v9 = 682LL;
        v10 = v27[1];
        v11 = 160LL;
        v12 = 681LL;
        v13 = 684LL;
      }
      v14 = *(_BYTE *)(v12 + a1) == 0;
      v28 = v10;
      if ( !v14
        && (v6 & 2) != 0
        && v8
        && (*(_DWORD *)(a1 + 1352) & 0x8000LL) == 0
        && (v8 <= v10 || (PciSystemWideHackFlags & 0x10) != 0) )
      {
        a2[v11] = 3;
        v15 = v8 & 0xFFFFF000;
        a2[v11 + 1] = *(_BYTE *)(v9 + a1);
        *(_WORD *)&a2[v11 + 2] = *(_WORD *)(v13 + a1);
        *(_QWORD *)&a2[v11 + 4] = v15;
        if ( v15 > v10 && (PciSystemWideHackFlags & 0x10) != 0 )
        {
          PciProbeDeviceConfig(a1, &v28, &v29, i != 0 ? 40 : 32, 4u);
          v6 = v25[0];
          v29 |= 0xFFFu;
          *(_DWORD *)&a2[v11 + 12] = v29 - v15 + 1;
        }
        else
        {
          *(_DWORD *)&a2[v11 + 12] = (v10 | 0xFFF) - v15 + 1;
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
        v17 = v27[6];
        v18 = 777LL;
        v19 = v27[7];
        v20 = 220LL;
        v21 = 778LL;
        v22 = 780LL;
      }
      else
      {
        v17 = v27[4];
        v18 = 745LL;
        v19 = v27[5];
        v20 = 200LL;
        v21 = 746LL;
        v22 = 748LL;
      }
      v23 = v17 & 0xFFFFFFFC;
      v24 = v19 | 3;
      if ( *(_BYTE *)(v18 + a1) && (v6 & 1) != 0 && v23 && (*(_DWORD *)(a1 + 1352) & 0x8000LL) == 0 && v23 <= v24 )
      {
        a2[v20] = 1;
        a2[v20 + 1] = *(_BYTE *)(v21 + a1);
        *(_WORD *)&a2[v20 + 2] = *(_WORD *)(v22 + a1);
        *(_QWORD *)&a2[v20 + 4] = v23;
        *(_DWORD *)&a2[v20 + 12] = v24 - v23 + 1;
      }
      else
      {
        a2[v20] = 0;
      }
    }
  }
  return (unsigned int)v5;
}
