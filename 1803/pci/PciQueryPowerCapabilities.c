/*
 * XREFs of PciQueryPowerCapabilities @ 0x1C003B910
 * Callers:
 *     PciDevice_QueryCapabilities @ 0x1C003B6E0 (PciDevice_QueryCapabilities.c)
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
  int v15; // ebx
  int v16; // ebp
  int v17; // r14d
  __int64 v18; // r8
  int i; // eax
  int v20; // edx
  int v21; // r10d
  __int64 result; // rax
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  int v31; // r8d
  int v32; // eax

  v3 = *(_QWORD *)(a1 + 80);
  if ( (*(_DWORD *)(a1 + 1344) & 0x20000000) != 0 )
  {
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 312);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v3 + 328);
    v23 = *(_DWORD *)(v3 + 336);
    *(_DWORD *)(a2 + 4) &= 0xFFFFC3FC;
    *(_DWORD *)(a2 + 40) = v23;
    result = 0LL;
    *(_QWORD *)(a2 + 44) = 0LL;
    return result;
  }
  v5 = *(_DWORD *)(a2 + 4) ^ (*(_DWORD *)(a2 + 4) ^ (*(unsigned __int8 *)(a1 + 1048) >> 1)) & 1;
  *(_DWORD *)(a2 + 4) = v5;
  v6 = ((unsigned __int8)v5 ^ (*(_BYTE *)(a1 + 1048) >> 1)) & 2 ^ v5;
  *(_DWORD *)(a2 + 4) = v6;
  v7 = ((unsigned __int16)v6 ^ (*(unsigned __int8 *)(a1 + 1048) << 7)) & 0x400 ^ v6;
  *(_DWORD *)(a2 + 4) = v7;
  v8 = ((unsigned __int16)v7 ^ (*(unsigned __int8 *)(a1 + 1048) << 7)) & 0x800 ^ v7;
  *(_DWORD *)(a2 + 4) = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (*(unsigned __int8 *)(a1 + 1048) << 7)) & 0x1000;
  *(_DWORD *)(a2 + 4) = v9;
  v10 = *(_QWORD *)(v3 + 96);
  if ( v10 && (*(_DWORD *)(v10 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1344) & 0x20) != 0 )
  {
    v9 &= 0xFFFFE7FC;
    *(_DWORD *)(a2 + 4) = v9;
  }
  v11 = *(_QWORD *)(a1 + 80);
  v12 = v9 & 0xFFFFDFFF;
  if ( *(_DWORD *)(v11 + 344) == 4 )
  {
    v25 = *(unsigned __int8 *)(a1 + 1048);
    if ( *(_QWORD *)(v11 + 96) )
      v26 = (v25 & 0xFFFFFF80) << 6;
    else
      v26 = (v25 & 0x40) << 7;
    v13 = v26 | v12;
  }
  else
  {
    v13 = ((*(_BYTE *)(a1 + 1048) & 0x40) << 7) | v12;
  }
  *(_DWORD *)(a2 + 4) = v13;
  v14 = *(_QWORD *)(a1 + 80);
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 316LL;
  for ( i = 1; i < 7; ++i )
  {
    v20 = *(_DWORD *)(v18 + v14);
    if ( v20 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
        goto LABEL_9;
      v20 = 3;
    }
    else if ( v20 != 3 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
      v20 = 4;
LABEL_9:
    *(_DWORD *)(a2 + v18 - 296) = v20;
    if ( i < 5 && v20 )
      v15 = i;
    v14 = *(_QWORD *)(a1 + 80);
    v21 = *(_DWORD *)(v14 + 340);
    if ( i < v21 )
    {
      v24 = *(_DWORD *)(v14 + v18);
      if ( v20 >= v24 )
      {
        if ( v24 )
        {
          switch ( v20 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
                break;
LABEL_22:
              v16 = i;
              v17 = v20;
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
                goto LABEL_22;
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
                goto LABEL_22;
              break;
            default:
              if ( v20 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
                goto LABEL_22;
              break;
          }
        }
      }
    }
    v18 += 4LL;
  }
  if ( v21 && (v27 = *(_DWORD *)(v14 + 344)) != 0 && (v28 = *(_DWORD *)(a1 + 1040)) != 0 && v28 >= v27 )
  {
    *(_DWORD *)(a2 + 52) = 0;
    *(_DWORD *)(a2 + 56) = 2;
    *(_DWORD *)(a2 + 60) = 100;
    v29 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 340LL);
    *(_DWORD *)(a2 + 44) = v29;
    v30 = *(_DWORD *)(a1 + 1040);
    *(_DWORD *)(a2 + 48) = v30;
    if ( v30 == 1 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
    {
      *(_DWORD *)(a2 + 48) = 2;
      v30 = 2;
    }
    if ( v30 == 2 )
    {
      v30 = 2;
      if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      {
        *(_DWORD *)(a2 + 48) = 3;
        v30 = 3;
      }
    }
    if ( v30 == 3 )
    {
      v30 = 3;
      if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      {
        *(_DWORD *)(a2 + 48) = 4;
        v30 = 4;
      }
    }
    v31 = v29;
    if ( v30 == 4 )
    {
      v30 = 4;
      if ( (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
        goto LABEL_41;
      *(_QWORD *)(a2 + 44) = 0LL;
      v30 = 0;
      v31 = 0;
LABEL_66:
      v29 = v31;
      v32 = v30;
      if ( v16 )
      {
        if ( v17 )
        {
          *(_DWORD *)(a2 + 48) = v17;
          v29 = v16;
          *(_DWORD *)(a2 + 44) = v16;
          v32 = v17;
          if ( v17 == 4 )
          {
            *(_DWORD *)(a2 + 4) |= 0x2000u;
            v32 = 4;
          }
        }
      }
    }
    else
    {
      if ( !v30 )
        goto LABEL_66;
LABEL_41:
      v32 = v30;
      if ( !v29 )
        goto LABEL_66;
    }
    if ( v29 > 4 )
    {
      if ( v32 != 4 )
        *(_DWORD *)(a2 + 44) = v15;
      if ( *(char *)(a1 + 1048) >= 0 )
        *(_DWORD *)(a2 + 44) = v15;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 52) = 0LL;
    *(_DWORD *)(a2 + 60) = 0;
  }
  return 0LL;
}
