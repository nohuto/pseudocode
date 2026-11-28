/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C00944BC
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0094470 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C0193DCC (IppTraceSortedAddressPairs.c)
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
  unsigned __int8 v19; // al
  unsigned __int8 v20; // bl
  int v21; // eax
  int v22; // r11d
  bool v23; // di
  bool v24; // r9
  unsigned int v25; // eax
  unsigned int v26; // r9d
  unsigned __int8 v27; // al
  unsigned __int8 v28; // r9
  unsigned __int8 v29; // al
  unsigned __int8 v30; // cl
  bool v32; // zf
  bool v33; // zf
  bool v34; // zf

  v3 = *a2;
  v4 = *(_BYTE *)a1;
  v5 = *a2 & 1;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    *a3 = 16;
    if ( v5 )
      return 0LL;
    return 0xFFFFFFFFLL;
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
LABEL_42:
    if ( v32 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  if ( (((unsigned __int8)v4 ^ v3) & 2) != 0 )
  {
    *a3 = 32;
    v32 = (v4 & 2) == 0;
    goto LABEL_42;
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
    goto LABEL_42;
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
        goto LABEL_28;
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
      goto LABEL_28;
    }
  }
  if ( ((v4 ^ v3) & 0x80u) != 0 )
  {
    *a3 = 112;
    if ( v4 >= 0 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  v14 = *(_DWORD *)(a1 + 4);
  v15 = *((_DWORD *)a2 + 1);
  v16 = v14 < v15;
  if ( v14 != v15 )
  {
    *a3 = 113;
    goto LABEL_35;
  }
  v17 = *(_BYTE *)(a1 + 12);
  v18 = a2[12];
  v16 = v17 < v18;
  if ( v17 != v18 )
  {
    *a3 = 128;
LABEL_35:
    if ( v16 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  if ( ((v4 & 0x10) != 0) != ((v3 & 0x10) != 0) )
  {
    *a3 = 272;
    v33 = (v4 & 0x10) == 0;
    goto LABEL_45;
  }
  v19 = *(_BYTE *)(a1 + 14);
  v20 = a2[14];
  if ( v19 != v20 )
  {
    *a3 = 288;
    if ( v19 < v20 )
    {
      if ( v19 >= v17 )
        return 1LL;
      return 0xFFFFFFFFLL;
    }
    v11 = v17 <= v20;
    goto LABEL_28;
  }
  v21 = *(_DWORD *)(a1 + 16);
  v22 = *((_DWORD *)a2 + 4);
  if ( v21 != v22 )
  {
    *a3 = 304;
    if ( v21 > v22 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  if ( ((v4 & 0x20) != 0) != ((v3 & 0x20) != 0) )
  {
    *a3 = 336;
    v34 = (v4 & 0x20) == 0;
LABEL_48:
    if ( v34 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  v23 = (v6 & 2) != 0;
  if ( v23 != ((v7 & 2) != 0) )
  {
    *a3 = 337;
    v34 = !v23;
    goto LABEL_48;
  }
  v24 = (v4 & 0x40) != 0;
  if ( v24 != ((v3 & 0x40) != 0) )
  {
    *a3 = 368;
    v33 = !v24;
LABEL_45:
    if ( !v33 )
      return 1LL;
    return 0xFFFFFFFFLL;
  }
  v25 = *(_DWORD *)(a1 + 24);
  v26 = *((_DWORD *)a2 + 6);
  v11 = v25 <= v26;
  if ( v25 == v26 )
  {
    v27 = *(_BYTE *)(a1 + 20);
    v28 = a2[20];
    v11 = v27 <= v28;
    if ( v27 == v28 )
    {
      v29 = *(_BYTE *)(a1 + 13);
      v30 = a2[13];
      v11 = v29 <= v30;
      if ( v29 == v30 )
      {
        *a3 = 416;
        return 0LL;
      }
      *a3 = 400;
    }
    else
    {
      *a3 = 370;
    }
  }
  else
  {
    *a3 = 369;
  }
LABEL_28:
  if ( !v11 )
    return 1LL;
  return 0xFFFFFFFFLL;
}
