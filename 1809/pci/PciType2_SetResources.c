/*
 * XREFs of PciType2_SetResources @ 0x1C0020200
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciType2_SetResources(__int64 a1, __int64 a2)
{
  char v2; // al
  char v4; // dl
  __int16 v6; // cx
  int v8; // eax
  bool v9; // zf
  __int16 v10; // cx
  __int16 v11; // cx
  int v12; // eax
  __int16 v13; // cx
  __int16 v14; // cx
  int v15; // eax
  int v16; // eax
  _DWORD v17[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-30h]
  unsigned int v20; // [rsp+44h] [rbp-2Ch]
  unsigned int v21; // [rsp+48h] [rbp-28h]
  unsigned int v22; // [rsp+4Ch] [rbp-24h]
  unsigned int v23; // [rsp+50h] [rbp-20h]
  unsigned int v24; // [rsp+54h] [rbp-1Ch]
  unsigned int v25; // [rsp+58h] [rbp-18h]
  _DWORD v26[3]; // [rsp+64h] [rbp-Ch] BYREF

  v2 = *(_BYTE *)(a1 + 617);
  v4 = *(_BYTE *)(a2 + 120);
  if ( v4 != v2 )
  {
    v6 = 1;
    if ( v2 != 1 )
    {
      if ( v2 == 3 )
        v6 = 2;
      else
        v6 = 0;
    }
    if ( v4 || ((unsigned __int16)v6 & *(_WORD *)(a1 + 60)) != 0 )
      return 3221225485LL;
    goto LABEL_10;
  }
  if ( !v4 )
  {
LABEL_10:
    v17[0] = 0;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a2 + 128) )
    return 3221225485LL;
  v17[0] = *(_DWORD *)(a2 + 124);
LABEL_14:
  PciWriteDeviceConfig(a1, (__int64)v17, 0x10u, 4);
  v26[0] = 0;
  PciWriteDeviceConfig(a1, (__int64)v26, 0x44u, 4);
  v19 = 0;
  v18 = -1;
  v20 = -1;
  v22 = -1;
  v24 = -1;
  v21 = 0;
  v23 = 0;
  v25 = 0;
  if ( *(_BYTE *)(a2 + 160) )
  {
    v8 = *(_DWORD *)(a2 + 172) - 1;
    v18 = *(_DWORD *)(a2 + 164) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 162) & 4) == 0;
    v19 = v8 + v18;
    v10 = *(_WORD *)(a1 + 1022);
    if ( v9 )
      v11 = v10 & 0xFEFF;
    else
      v11 = v10 | 0x100;
    *(_WORD *)(a1 + 1022) = v11;
  }
  if ( *(_BYTE *)(a2 + 180) )
  {
    v12 = *(_DWORD *)(a2 + 192) - 1;
    v20 = *(_DWORD *)(a2 + 184) & 0xFFFFF000;
    v9 = (*(_BYTE *)(a2 + 182) & 4) == 0;
    v21 = v12 + v20;
    v13 = *(_WORD *)(a1 + 1022);
    if ( v9 )
      v14 = v13 & 0xFDFF;
    else
      v14 = v13 | 0x200;
    *(_WORD *)(a1 + 1022) = v14;
  }
  if ( *(_BYTE *)(a2 + 200) )
  {
    v15 = *(_DWORD *)(a2 + 212) - 1;
    v22 = *(_DWORD *)(a2 + 204) & 0xFFFFFFFC;
    v23 = v15 + v22;
  }
  if ( *(_BYTE *)(a2 + 220) )
  {
    v16 = *(_DWORD *)(a2 + 232) - 1;
    v24 = *(_DWORD *)(a2 + 224) & 0xFFFFFFFC;
    v25 = v16 + v24;
  }
  PciWriteDeviceConfig(a1, (__int64)&v18, 0x1Cu, 32);
  return 0LL;
}
