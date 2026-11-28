/*
 * XREFs of IppCompareSortAddressInfo @ 0x1C0076450
 * Callers:
 *     IppCompareSortAddressInfoQSortProc @ 0x1C0076400 (IppCompareSortAddressInfoQSortProc.c)
 *     IppTraceSortedAddressPairs @ 0x1C016B2E0 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompareSortAddressInfo(char *a1, char *a2, _DWORD *a3)
{
  unsigned __int8 v3; // r10
  unsigned __int8 v4; // r9
  char v5; // al
  char v6; // di
  char v7; // si
  char v8; // r11
  unsigned int v9; // eax
  unsigned int v10; // r11d
  unsigned __int8 v11; // al
  unsigned __int8 v12; // r11
  unsigned int v13; // eax
  unsigned int v14; // r11d
  bool v15; // cf
  unsigned __int8 v16; // r11
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  unsigned __int8 v19; // bl
  int v20; // eax
  int v21; // r11d
  bool v22; // di
  bool v23; // r9
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned __int8 v26; // al
  unsigned __int8 v27; // r9
  unsigned __int8 v28; // al
  unsigned __int8 v29; // cl
  char v31; // r9
  bool v32; // cf
  unsigned int v33; // ecx

  v3 = *a2;
  v4 = *a1;
  v5 = *a2 & 1;
  if ( (*a1 & 1) != 0 )
  {
    *a3 = 16;
    return (unsigned int)(v5 != 0) - 1;
  }
  if ( v5 )
  {
    *a3 = 16;
    return 1LL;
  }
  v6 = a1[1];
  v7 = a2[1];
  v8 = (v6 & 4) != 0;
  if ( v8 != ((v7 & 4) != 0) )
  {
    *a3 = 17;
LABEL_38:
    v32 = v8 != 0;
    return v32 ? -1 : 1;
  }
  if ( ((v4 ^ v3) & 2) != 0 )
  {
    *a3 = 32;
    v31 = v4 & 2;
LABEL_31:
    v32 = v31 != 0;
    return v32 ? -1 : 1;
  }
  v8 = (v4 & 4) != 0;
  if ( v8 != ((v3 & 4) != 0) )
  {
    *a3 = 48;
    goto LABEL_38;
  }
  if ( ((v4 ^ v3) & 8) != 0 )
  {
    *a3 = 80;
    v31 = v4 & 8;
    goto LABEL_31;
  }
  v8 = v6 & 1;
  if ( (v6 & 1) != (v7 & 1) )
  {
    *a3 = 81;
    goto LABEL_38;
  }
  v9 = *((_DWORD *)a1 + 2);
  if ( v9 != -1 )
  {
    v10 = *((_DWORD *)a2 + 2);
    if ( v9 != v10 && v10 != -1 )
    {
      *a3 = 96;
      v15 = v10 < v9;
      return v15 ? 1 : -1;
    }
  }
  if ( *((_DWORD *)a1 + 8) == *((_DWORD *)a2 + 8) )
  {
    v11 = a1[28];
    v12 = a2[28];
    if ( v11 != v12 )
    {
      *a3 = 97;
      v15 = v12 < v11;
      return v15 ? 1 : -1;
    }
  }
  v8 = v4 >> 7;
  if ( v4 >> 7 != v3 >> 7 )
  {
    *a3 = 112;
    goto LABEL_38;
  }
  v13 = *((_DWORD *)a1 + 1);
  v14 = *((_DWORD *)a2 + 1);
  v15 = v13 < v14;
  if ( v13 != v14 )
  {
    *a3 = 113;
    return v15 ? 1 : -1;
  }
  v16 = a1[12];
  v17 = a2[12];
  v15 = v16 < v17;
  if ( v16 != v17 )
  {
    *a3 = 128;
    return v15 ? 1 : -1;
  }
  if ( ((v4 & 0x10) != 0) != ((v3 & 0x10) != 0) )
  {
    *a3 = 272;
    v15 = (v4 & 0x10) != 0;
    return v15 ? 1 : -1;
  }
  v18 = a1[14];
  v19 = a2[14];
  if ( v18 != v19 )
  {
    *a3 = 288;
    if ( v18 >= v19 )
    {
      v15 = v19 < v16;
      return v15 ? 1 : -1;
    }
    v32 = v18 < v16;
    return v32 ? -1 : 1;
  }
  v20 = *((_DWORD *)a1 + 4);
  v21 = *((_DWORD *)a2 + 4);
  if ( v20 != v21 )
  {
    v33 = -1;
    *a3 = 304;
    if ( v20 > v21 )
      return 1;
    return v33;
  }
  v8 = (v4 & 0x20) != 0;
  if ( v8 != ((v3 & 0x20) != 0) )
  {
    *a3 = 336;
    goto LABEL_38;
  }
  v22 = (v6 & 2) != 0;
  if ( v22 != ((v7 & 2) != 0) )
  {
    *a3 = 337;
    v32 = v22;
    return v32 ? -1 : 1;
  }
  v23 = (v4 & 0x40) != 0;
  if ( v23 != ((v3 & 0x40) != 0) )
  {
    *a3 = 368;
    v15 = v23;
    return v15 ? 1 : -1;
  }
  v24 = *((_DWORD *)a1 + 6);
  v25 = *((_DWORD *)a2 + 6);
  if ( v24 != v25 )
  {
    *a3 = 369;
    v15 = v25 < v24;
    return v15 ? 1 : -1;
  }
  v26 = a1[20];
  v27 = a2[20];
  if ( v26 != v27 )
  {
    *a3 = 370;
    v15 = v27 < v26;
    return v15 ? 1 : -1;
  }
  v28 = a1[13];
  v29 = a2[13];
  if ( v28 != v29 )
  {
    *a3 = 400;
    v15 = v29 < v28;
    return v15 ? 1 : -1;
  }
  *a3 = 416;
  return 0LL;
}
