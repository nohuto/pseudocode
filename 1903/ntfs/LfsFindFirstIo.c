/*
 * XREFs of LfsFindFirstIo @ 0x1C012B26C
 * Callers:
 *     LfsFlushLfcb @ 0x1C001EC90 (LfsFlushLfcb.c)
 * Callees:
 *     LfsCurrentAvailSpace @ 0x1C0129EFC (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  _QWORD *v8; // rbx
  unsigned int *v9; // r14
  __int64 v10; // r11
  _DWORD *v12; // rsi
  char v13; // r10
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rax
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // edx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // r10
  bool v23; // cc
  __int64 result; // rax
  __int64 v25; // rcx
  int v26; // eax
  _QWORD *v27; // rbp
  unsigned int v28; // r8d
  int v29; // eax
  int v30; // ecx
  int v31; // r8d
  int v32; // r9d
  __int64 v33; // r10
  unsigned int v34; // r15d
  unsigned int v35; // r9d
  _QWORD *v36; // r10
  _QWORD *v37; // r8
  unsigned int v38; // ecx
  unsigned int v39; // eax
  unsigned int v40; // edx
  int v41; // r8d
  int v42; // r9d
  __int64 v43; // r10
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  int v48; // r9d
  int v49; // r10d
  __int64 v50; // rbx
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  __int64 v54; // rdx
  _QWORD *v55; // rcx

  v8 = (_QWORD *)a4;
  v9 = (unsigned int *)a8;
  v10 = a2;
  v12 = a7;
  v13 = a3;
  *a6 = *(_QWORD *)(a4 + 40) + *(unsigned int *)(a4 + 52);
  *v9 = 1;
  *v12 = 0;
  *a5 = 0LL;
  v14 = *(_QWORD *)(a4 + 72) + *(unsigned int *)(a4 + 52);
  v15 = *((_DWORD *)v8 + 27);
  if ( (v15 & 0x20) == 0 && (*(_BYTE *)(a1 + 428) & 8) != 0 )
    v16 = *(_QWORD *)(v14 + 32);
  else
    v16 = v8[12];
  v17 = *((_DWORD *)v8 + 27);
  if ( v16 >= v10 && (v15 & 8) == 0 )
  {
    if ( v13 )
    {
      if ( (v15 & 0x20) != 0 )
      {
LABEL_24:
        *v12 |= 1u;
        v17 = *((_DWORD *)v8 + 27);
      }
    }
    else if ( (v15 & 0x20) == 0 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  if ( (v17 & 0x20) != 0 )
  {
    *v12 |= 2u;
    goto LABEL_15;
  }
  if ( (v17 & 8) != 0 )
  {
    v17 &= ~8u;
    v38 = *((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13);
    *((_DWORD *)v8 + 27) = v17;
    if ( v38 < *(_DWORD *)(a1 + 192) )
    {
      *v12 |= 0xCu;
      v39 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *((_DWORD *)v8 + 13)
                                                  + *((_DWORD *)v8 + 16)
                                                  - 1))
          / *(_DWORD *)(a1 + 40);
      *v9 = v39;
      v40 = v39 - 1;
      if ( v39 != 1 )
      {
        v41 = *(_DWORD *)(a1 + 40);
        v42 = *((_DWORD *)v8 + 13);
        v43 = v8[9];
        while ( (*(_DWORD *)(v42 + v40 * v41 + v43 + 16) & 1) == 0 )
        {
          if ( !--v40 )
            goto LABEL_57;
        }
        if ( *(_QWORD *)(v42 + v40 * v41 + v43 + 32) >= v10 )
          *v12 |= 1u;
      }
LABEL_57:
      *a5 = v8;
      goto LABEL_15;
    }
  }
  if ( (v17 & 0x42) != 0
    && (unsigned int)(*((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13)) < *(_DWORD *)(a1 + 192)
    && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v12 |= 4u;
    v18 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *((_DWORD *)v8 + 13) + *((_DWORD *)v8 + 16) - 1))
        / *(_DWORD *)(a1 + 40);
    *v9 = v18;
    v19 = v18 - 1;
    if ( v18 == 1 )
      goto LABEL_15;
    v20 = *(_DWORD *)(a1 + 40);
    v21 = *((_DWORD *)v8 + 13);
    v22 = v8[9];
    while ( (*(_DWORD *)(v21 + v19 * v20 + v22 + 16) & 1) == 0 )
    {
      if ( !--v19 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)(v21 + v19 * v20 + v22 + 32) < v10;
    goto LABEL_13;
  }
  v26 = *(_DWORD *)(a1 + 428);
  if ( (v26 & 2) == 0 )
  {
    if ( (unsigned int)(*((_DWORD *)v8 + 13) + *(_DWORD *)(a1 + 40)) < *((_DWORD *)v8 + 12) )
    {
      *a5 = v8;
      v52 = *((_DWORD *)v8 + 27);
      if ( (v52 & 0x80u) != 0 && *((_DWORD *)v8 + 13) + 2 * *(_DWORD *)(a1 + 40) == *((_DWORD *)v8 + 12) )
        *((_DWORD *)v8 + 27) = v52 & 0xFFFFFF3F | 0x40;
    }
    goto LABEL_15;
  }
  v27 = 0LL;
  if ( (v26 & 8) == 0 )
  {
    a6 = 0LL;
    LfsCurrentAvailSpace(a1, &a8, &a6);
    if ( (__int64)a6 > a8 - *(_QWORD *)(a1 + 384) )
      ExRaiseStatus(-1073741432);
    v44 = v8[3];
    if ( *(_QWORD **)(v44 + 8) != v8 + 3 )
      goto LABEL_101;
    v45 = (_QWORD *)v8[4];
    if ( (_QWORD *)*v45 != v8 + 3 )
      goto LABEL_101;
    v13 = a3;
    *v45 = v44;
    *(_QWORD *)(v44 + 8) = v45;
    *((_DWORD *)v8 + 27) &= ~2u;
  }
  v28 = *(_DWORD *)(a1 + 40);
  if ( *((_DWORD *)v8 + 12) > v28 )
  {
    *v9 = (*((_DWORD *)v8 + 16) - *((_DWORD *)v8 + 13)) / v28;
    if ( (*((_DWORD *)v8 + 27) & 0xC2) != 0 )
    {
      *a5 = v8;
      v29 = *((_DWORD *)v8 + 27);
      if ( (v29 & 0x80u) != 0 )
        *((_DWORD *)v8 + 27) = v29 & 0xFFFFFF3F | 0x40;
    }
    if ( v13 )
      goto LABEL_15;
    v30 = *v9 - 1;
    if ( *v9 == 1 )
      goto LABEL_15;
    v31 = *(_DWORD *)(a1 + 40);
    v32 = *((_DWORD *)v8 + 13);
    v33 = v8[9];
    while ( (*(_DWORD *)((unsigned int)(v32 + v30 * v31) + v33 + 16) & 1) == 0 )
    {
      if ( !--v30 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)((unsigned int)(v32 + v30 * v31) + v33 + 32) < v10;
LABEL_13:
    if ( !v23 )
      *v12 |= 1u;
    goto LABEL_15;
  }
  if ( v8[1] != a1 + 128 )
  {
    v34 = (unsigned int)a6;
    do
    {
      if ( (*((_DWORD *)v8 + 27) & 2) != 0 )
        break;
      v35 = *v9;
      if ( *v9 >= 0x40 )
        break;
      v36 = (_QWORD *)v8[1];
      a8 = 0x40000LL;
      a6 = v36;
      v37 = v36 - 1;
      if ( !(v36[4] % 0x40000LL)
        || v36[4] != v8[5] + *((unsigned int *)v8 + 12)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*((_DWORD *)v37 + 27) & 0xA) != 0 )
      {
        if ( v27 )
        {
          v8 = v27;
          *v9 = v34;
        }
        break;
      }
      v46 = *((_DWORD *)v37 + 12) / *(_DWORD *)(a1 + 40);
      v47 = 64 - v35;
      if ( 64 - v35 >= v46 )
        v47 = *((_DWORD *)v37 + 12) / *(_DWORD *)(a1 + 40);
      if ( v47 < v46 )
      {
        *a5 = v37;
        v35 = *v9;
      }
      *v9 = v47 + v35;
      if ( !a3 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v47 )
          {
            v48 = *(_DWORD *)(a1 + 40);
            v49 = *((_DWORD *)v37 + 13);
            v50 = v37[9];
            while ( 1 )
            {
              --v47;
              if ( (*(_DWORD *)(v49 + v48 * v47 + v50 + 16) & 1) != 0 )
                break;
              if ( !v47 )
                goto LABEL_79;
            }
            if ( *(_QWORD *)(v49 + v48 * v47 + v50 + 32) >= v10 )
              *v12 |= 1u;
LABEL_79:
            v36 = a6;
          }
        }
        else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 40) * (v47 - 1) + v37[9] + 16LL) & 1) != 0 && v37[12] >= v10 )
        {
          *v12 |= 1u;
        }
      }
      if ( (*v12 & 1) != 0 )
      {
        v51 = *(_DWORD *)(a1 + 40);
        if ( v51 != 4096 && ((*((_DWORD *)v37 + 10) + v51) & 0xFFF) == 0 )
        {
          v34 = *v9;
          v27 = v37;
        }
      }
      v8 = v37;
    }
    while ( *v36 != a1 + 128 );
  }
LABEL_15:
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v53 = *((_DWORD *)v8 + 27);
    if ( (v53 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) < result )
      {
        --*v9;
        *a5 = v8;
        goto LABEL_16;
      }
      result = (__int64)(v8 + 3);
      *((_DWORD *)v8 + 27) = v53 & 0xFFFFFFFD;
      v54 = v8[3];
      if ( *(_QWORD **)(v54 + 8) == v8 + 3 )
      {
        v55 = (_QWORD *)v8[4];
        if ( *v55 == result )
        {
          *v55 = v54;
          *(_QWORD *)(v54 + 8) = v55;
          goto LABEL_16;
        }
      }
LABEL_101:
      __fastfail(3u);
    }
  }
LABEL_16:
  if ( !*a5 )
  {
    v25 = v8[1];
    result = a1 + 128;
    if ( v25 != a1 + 128 )
    {
      result = v25 - 8;
      *a5 = v25 - 8;
    }
  }
  return result;
}
