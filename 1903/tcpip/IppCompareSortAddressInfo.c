/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C003D730
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C003D6E0 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C0195468 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(__int64 a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v3; // r10
  char v4; // r9
  char v5; // al
  char v6; // di
  char v7; // si
  char v8; // r11
  unsigned int v9; // eax
  unsigned int v10; // r11d
  bool v11; // cc
  unsigned __int8 v12; // al
  unsigned __int8 v13; // r11
  unsigned int v14; // eax
  unsigned int v15; // r11d
  bool v16; // cf
  unsigned __int8 v17; // r11
  unsigned __int8 v18; // al
  unsigned __int8 v20; // al
  unsigned __int8 v21; // bl
  int v22; // r11d
  bool v23; // cc
  bool v24; // di
  bool v25; // r9
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned __int8 v28; // al
  unsigned __int8 v29; // r9
  unsigned __int8 v30; // al
  unsigned __int8 v31; // cl
  bool v32; // zf
  bool v33; // zf
  bool v34; // zf

  v3 = *a2;
  v4 = *(_BYTE *)a1;
  v5 = *a2 & 1;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    *a3 = 16;
    if ( !v5 )
      return 0xFFFFFFFFLL;
    return 0LL;
  }
  if ( v5 )
  {
    *a3 = 16;
    return 1LL;
  }
  v6 = *(_BYTE *)(a1 + 1);
  v7 = a2[1];
  v8 = (v6 & 4) != 0;
  if ( v8 != ((v7 & 4) != 0) )
  {
    *a3 = 17;
LABEL_55:
    v32 = v8 == 0;
LABEL_43:
    if ( !v32 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  if ( (((unsigned __int8)v4 ^ v3) & 2) != 0 )
  {
    *a3 = 32;
    v32 = (v4 & 2) == 0;
    goto LABEL_43;
  }
  v8 = (v4 & 4) != 0;
  if ( v8 != ((v3 & 4) != 0) )
  {
    *a3 = 48;
    goto LABEL_55;
  }
  if ( (((unsigned __int8)v4 ^ v3) & 8) != 0 )
  {
    *a3 = 80;
    v32 = (v4 & 8) == 0;
    goto LABEL_43;
  }
  v8 = v6 & 1;
  if ( (v6 & 1) != (v7 & 1) )
  {
    *a3 = 81;
    goto LABEL_55;
  }
  v9 = *(_DWORD *)(a1 + 8);
  if ( v9 != -1 )
  {
    v10 = *((_DWORD *)a2 + 2);
    if ( v10 != -1 )
    {
      v11 = v9 <= v10;
      if ( v9 != v10 )
      {
        *a3 = 96;
        goto LABEL_20;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) == *((_DWORD *)a2 + 8) )
  {
    v12 = *(_BYTE *)(a1 + 28);
    v13 = a2[28];
    v11 = v12 <= v13;
    if ( v12 != v13 )
    {
      *a3 = 97;
      goto LABEL_20;
    }
  }
  if ( ((v4 ^ v3) & 0x80u) != 0 )
  {
    *a3 = 112;
    if ( v4 < 0 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  v14 = *(_DWORD *)(a1 + 4);
  v15 = *((_DWORD *)a2 + 1);
  v16 = v14 < v15;
  if ( v14 != v15 )
  {
    *a3 = 113;
LABEL_17:
    if ( !v16 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  v17 = *(_BYTE *)(a1 + 12);
  v18 = a2[12];
  v16 = v17 < v18;
  if ( v17 != v18 )
  {
    *a3 = 128;
    goto LABEL_17;
  }
  if ( ((v4 & 0x10) != 0) != ((v3 & 0x10) != 0) )
  {
    *a3 = 272;
    v34 = (v4 & 0x10) == 0;
    goto LABEL_49;
  }
  v20 = *(_BYTE *)(a1 + 14);
  v21 = a2[14];
  if ( v20 != v21 )
  {
    *a3 = 288;
    if ( v20 >= v21 )
    {
      v11 = v17 <= v21;
      goto LABEL_20;
    }
    if ( v20 < v17 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  v22 = *((_DWORD *)a2 + 4);
  v23 = *(_DWORD *)(a1 + 16) <= v22;
  if ( *(_DWORD *)(a1 + 16) != v22 )
  {
    *a3 = 304;
    if ( v23 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  if ( ((v4 & 0x20) != 0) != ((v3 & 0x20) != 0) )
  {
    *a3 = 336;
    v33 = (v4 & 0x20) == 0;
LABEL_46:
    if ( !v33 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  v24 = (v6 & 2) != 0;
  if ( v24 != ((v7 & 2) != 0) )
  {
    *a3 = 337;
    v33 = !v24;
    goto LABEL_46;
  }
  v25 = (v4 & 0x40) != 0;
  if ( v25 != ((v3 & 0x40) != 0) )
  {
    *a3 = 368;
    v34 = !v25;
LABEL_49:
    if ( v34 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  v26 = *(_DWORD *)(a1 + 24);
  v27 = *((_DWORD *)a2 + 6);
  v11 = v26 <= v27;
  if ( v26 != v27 )
  {
    *a3 = 369;
    goto LABEL_20;
  }
  v28 = *(_BYTE *)(a1 + 20);
  v29 = a2[20];
  v11 = v28 <= v29;
  if ( v28 != v29 )
  {
    *a3 = 370;
LABEL_20:
    if ( v11 )
      return 0xFFFFFFFFLL;
    return 1LL;
  }
  v30 = *(_BYTE *)(a1 + 13);
  v31 = a2[13];
  v11 = v30 <= v31;
  if ( v30 != v31 )
  {
    *a3 = 400;
    goto LABEL_20;
  }
  *a3 = 416;
  return 0LL;
}
