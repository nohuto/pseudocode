/*
 * XREFs of PciQueryPowerCapabilities @ 0x1C0050AA0
 * Callers:
 *     PciDevice_QueryCapabilities @ 0x1C0050860 (PciDevice_QueryCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryPowerCapabilities(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // edx
  int v13; // edx
  __int64 v14; // r9
  int *v15; // rax
  __int64 v16; // rsi
  int v17; // edx
  __int64 v18; // rbp
  int v19; // edi
  int v20; // r13d
  __int64 v21; // r14
  int v22; // r8d
  __int64 v23; // r10
  int v24; // r8d
  __int64 v25; // r10
  int v26; // r8d
  int v27; // r10d
  __int64 result; // rax
  int v29; // eax
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // eax
  int v37; // edx
  int v38; // ecx
  int v39; // r8d
  int v40; // eax
  int v41; // [rsp+30h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 144);
  if ( (*(_DWORD *)(a1 + 1424) & 0x20000000) != 0 )
  {
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 360);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v3 + 376);
    v29 = *(_DWORD *)(v3 + 384);
    *(_DWORD *)(a2 + 4) &= 0xFFFFC3FC;
    *(_DWORD *)(a2 + 40) = v29;
    result = 0LL;
    *(_QWORD *)(a2 + 44) = 0LL;
    return result;
  }
  v5 = *(_DWORD *)(a2 + 4) ^ (*(_DWORD *)(a2 + 4) ^ (*(unsigned __int8 *)(a1 + 1112) >> 1)) & 1;
  *(_DWORD *)(a2 + 4) = v5;
  v6 = ((unsigned __int8)v5 ^ (*(_BYTE *)(a1 + 1112) >> 1)) & 2 ^ v5;
  *(_DWORD *)(a2 + 4) = v6;
  v7 = ((unsigned __int16)v6 ^ (*(unsigned __int8 *)(a1 + 1112) << 7)) & 0x400 ^ v6;
  *(_DWORD *)(a2 + 4) = v7;
  v8 = ((unsigned __int16)v7 ^ (*(unsigned __int8 *)(a1 + 1112) << 7)) & 0x800 ^ v7;
  *(_DWORD *)(a2 + 4) = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (*(unsigned __int8 *)(a1 + 1112) << 7)) & 0x1000;
  *(_DWORD *)(a2 + 4) = v9;
  v10 = *(_QWORD *)(v3 + 144);
  if ( v10 && (*(_DWORD *)(v10 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1424) & 0x20) != 0 )
  {
    v9 &= 0xFFFFE7FC;
    *(_DWORD *)(a2 + 4) = v9;
  }
  v11 = *(_QWORD *)(a1 + 144);
  v12 = v9 & 0xFFFFDFFF;
  if ( *(_DWORD *)(v11 + 392) == 4 )
  {
    v33 = *(unsigned __int8 *)(a1 + 1112);
    if ( *(_QWORD *)(v11 + 144) )
      v34 = (v33 & 0xFFFFFF80) << 6;
    else
      v34 = (v33 & 0x40) << 7;
    v13 = v34 | v12;
  }
  else
  {
    v13 = ((*(_BYTE *)(a1 + 1112) & 0x40) << 7) | v12;
  }
  *(_DWORD *)(a2 + 4) = v13;
  v14 = *(_QWORD *)(a1 + 144);
  v15 = (int *)(a2 + 24);
  v41 = 0;
  v16 = 340 - a2;
  v17 = 3;
  v18 = 344 - a2;
  v19 = 0;
  v20 = 0;
  v21 = 348 - a2;
  do
  {
    v22 = *(int *)((char *)v15 + v16 + v14);
    if ( v22 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
        goto LABEL_9;
      v22 = 3;
    }
    else if ( v22 != 3 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
      v22 = 4;
LABEL_9:
    *(v15 - 1) = v22;
    if ( v17 - 2 < 5 && v22 )
      v19 = v17 - 2;
    v23 = *(_QWORD *)(a1 + 144);
    if ( v17 - 2 < *(_DWORD *)(v23 + 388) )
    {
      v30 = *(int *)((char *)v15 + v16 + v23);
      if ( v22 >= v30 )
      {
        if ( v30 )
        {
          switch ( v22 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
                break;
LABEL_34:
              v20 = v17 - 2;
              v41 = v22;
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
                goto LABEL_34;
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
                goto LABEL_34;
              break;
            default:
              if ( v22 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
                goto LABEL_34;
              break;
          }
        }
      }
    }
    v24 = *(int *)((char *)v15 + v18 + v23);
    if ( v24 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
        goto LABEL_15;
      v24 = 3;
    }
    else if ( v24 != 3 )
    {
      goto LABEL_15;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
      v24 = 4;
LABEL_15:
    *v15 = v24;
    if ( v17 - 1 < 5 && v24 )
      v19 = v17 - 1;
    v25 = *(_QWORD *)(a1 + 144);
    if ( v17 - 1 < *(_DWORD *)(v25 + 388) )
    {
      v31 = *(int *)((char *)v15 + v18 + v25);
      if ( v24 >= v31 )
      {
        if ( v31 )
        {
          switch ( v24 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
                break;
LABEL_39:
              v20 = v17 - 1;
              v41 = v24;
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
                goto LABEL_39;
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
                goto LABEL_39;
              break;
            default:
              if ( v24 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
                goto LABEL_39;
              break;
          }
        }
      }
    }
    v26 = *(int *)((char *)v15 + v21 + v25);
    if ( v26 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
        goto LABEL_21;
      v26 = 3;
    }
    else if ( v26 != 3 )
    {
      goto LABEL_21;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
      v26 = 4;
LABEL_21:
    v15[1] = v26;
    if ( v17 < 5 && v26 )
      v19 = v17;
    v14 = *(_QWORD *)(a1 + 144);
    v27 = *(_DWORD *)(v14 + 388);
    if ( v17 < v27 )
    {
      v32 = *(int *)((char *)v15 + v21 + v14);
      if ( v26 >= v32 )
      {
        if ( v32 )
        {
          switch ( v26 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
                break;
LABEL_49:
              v20 = v17;
              v41 = v26;
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
                goto LABEL_49;
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
                goto LABEL_49;
              break;
            default:
              if ( v26 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
                goto LABEL_49;
              break;
          }
        }
      }
    }
    v17 += 3;
    v15 += 3;
  }
  while ( v17 - 2 < 7 );
  if ( v27 && (v35 = *(_DWORD *)(v14 + 392)) != 0 && (v36 = *(_DWORD *)(a1 + 1104)) != 0 && v36 >= v35 )
  {
    *(_DWORD *)(a2 + 52) = 0;
    *(_DWORD *)(a2 + 56) = 2;
    *(_DWORD *)(a2 + 60) = 100;
    v37 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 388LL);
    *(_DWORD *)(a2 + 44) = v37;
    v38 = *(_DWORD *)(a1 + 1104);
    *(_DWORD *)(a2 + 48) = v38;
    if ( v38 == 1 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
    {
      *(_DWORD *)(a2 + 48) = 2;
      v38 = 2;
    }
    if ( v38 == 2 )
    {
      v38 = 2;
      if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      {
        *(_DWORD *)(a2 + 48) = 3;
        v38 = 3;
      }
    }
    if ( v38 == 3 )
    {
      v38 = 3;
      if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      {
        *(_DWORD *)(a2 + 48) = 4;
        v38 = 4;
      }
    }
    v39 = v37;
    if ( v38 == 4 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
        goto LABEL_73;
      *(_QWORD *)(a2 + 44) = 0LL;
      v38 = 0;
      v39 = 0;
LABEL_116:
      v37 = v39;
      v40 = v38;
      if ( v20 )
      {
        if ( v41 )
        {
          *(_DWORD *)(a2 + 48) = v41;
          v37 = v20;
          *(_DWORD *)(a2 + 44) = v20;
          v40 = v41;
          if ( v41 == 4 )
            *(_DWORD *)(a2 + 4) |= 0x2000u;
        }
      }
    }
    else
    {
      if ( !v38 )
        goto LABEL_116;
LABEL_73:
      v40 = v38;
      if ( !v37 )
        goto LABEL_116;
    }
    if ( v37 > 4 )
    {
      if ( v40 != 4 )
        *(_DWORD *)(a2 + 44) = v19;
      if ( *(char *)(a1 + 1112) >= 0 )
        *(_DWORD *)(a2 + 44) = v19;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 52) = 0LL;
    *(_DWORD *)(a2 + 60) = 0;
  }
  return 0LL;
}
