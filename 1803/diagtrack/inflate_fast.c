/*
 * XREFs of inflate_fast @ 0x18018D568
 * Callers:
 *     inflate_codes @ 0x18018CF14 (inflate_codes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall inflate_fast(int a1, int a2, __int64 a3, unsigned __int8 *a4, __int64 a5, unsigned __int8 **a6)
{
  unsigned __int8 *v6; // r13
  __int64 v7; // r9
  unsigned int v8; // ebp
  char *v9; // r8
  unsigned __int64 v10; // r12
  unsigned __int8 *v11; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // edi
  unsigned int v14; // r10d
  unsigned int v15; // r12d
  int v16; // r14d
  unsigned __int8 *i; // r14
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // r9d
  unsigned int v22; // r9d
  unsigned __int64 j; // rcx
  int v24; // ecx
  __int64 v25; // r14
  unsigned int v26; // r14d
  __int64 v27; // rax
  char *v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  char v32; // al
  char *v33; // rcx
  char v34; // al
  char v35; // al
  char *v36; // rdx
  unsigned int v37; // r9d
  char v38; // al
  char v39; // al
  char *v40; // rdx
  unsigned int v41; // r9d
  char v42; // al
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned __int8 *v45; // rbx
  __int64 result; // rax
  int v47; // ecx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  int v50; // [rsp+48h] [rbp+8h]
  int v51; // [rsp+50h] [rbp+10h]

  v6 = a4;
  v7 = a3;
  v8 = 1;
  v9 = *(char **)(a5 + 88);
  v10 = *(_QWORD *)(a5 + 80);
  v11 = *a6;
  v12 = *((_DWORD *)a6 + 2);
  v13 = *(_DWORD *)(a5 + 48);
  v14 = *(_DWORD *)(a5 + 44);
  if ( (unsigned __int64)v9 >= v10 )
    v15 = *(_DWORD *)(a5 + 72) - (_DWORD)v9;
  else
    v15 = v10 - (_DWORD)v9 - 1;
  v16 = inflate_mask[a1];
  v51 = v16;
  v50 = inflate_mask[a2];
  while ( 2 )
  {
    while ( v14 < 0x14 )
    {
      --v12;
      v13 |= *v11++ << v14;
      v14 += 8;
    }
    for ( i = (unsigned __int8 *)(v7 + 8LL * (v13 & v16));
          ;
          i += 8 * *((unsigned int *)i + 1) + 8 * (unsigned __int64)(v13 & inflate_mask[v19]) )
    {
      v18 = i[1];
      v19 = *i;
      v14 -= v18;
      v13 >>= v18;
      if ( !*i )
      {
        *v9++ = i[4];
        --v15;
        goto LABEL_37;
      }
      if ( (v19 & 0x10) != 0 )
        break;
      if ( (v19 & 0x40) != 0 )
      {
        v43 = v14 >> 3;
        v44 = *((_DWORD *)a6 + 2) - v12;
        if ( (v19 & 0x20) != 0 )
        {
LABEL_45:
          *(_DWORD *)(a5 + 48) = v13;
          if ( v43 >= v44 )
            v43 = v44;
          v45 = &v11[-v43];
          *(_DWORD *)(a5 + 44) = v14 - 8 * v43;
          *((_DWORD *)a6 + 2) = v43 + v12;
          *((_DWORD *)a6 + 3) += (_DWORD)v45 - *(_DWORD *)a6;
          result = v8;
        }
        else
        {
          a6[4] = "invalid literal/length code";
          if ( v43 >= v44 )
            v43 = v44;
          *(_DWORD *)(a5 + 48) = v13;
          v45 = &v11[-v43];
          *(_DWORD *)(a5 + 44) = v14 - 8 * v43;
          *((_DWORD *)a6 + 2) = v43 + v12;
          *((_DWORD *)a6 + 3) += (_DWORD)v45 - *(_DWORD *)a6;
          result = 4294967293LL;
        }
        goto LABEL_51;
      }
    }
    v20 = v19 & 0xF;
    v21 = v13 & inflate_mask[v20];
    v13 >>= v20;
    v22 = *((_DWORD *)i + 1) + v21;
    for ( v14 -= v20; v14 < 0xF; v14 += 8 )
    {
      --v12;
      v13 |= *v11++ << v14;
    }
    for ( j = v13 & v50; ; j = *((unsigned int *)v6 + 1) + (unsigned __int64)(v13 & inflate_mask[v25]) )
    {
      v6 += 8 * j;
      v24 = v6[1];
      v25 = *v6;
      v14 -= v24;
      v13 >>= v24;
      if ( (v25 & 0x10) != 0 )
        break;
      if ( (v25 & 0x40) != 0 )
      {
        v47 = *((_DWORD *)a6 + 2);
        a6[4] = "invalid distance code";
        v44 = v47 - v12;
        v8 = -3;
        v43 = v14 >> 3;
        goto LABEL_45;
      }
    }
    v26 = v25 & 0xF;
    while ( v14 < v26 )
    {
      --v12;
      v13 |= *v11++ << v14;
      v14 += 8;
    }
    v27 = *((_DWORD *)v6 + 1) + (v13 & inflate_mask[v26]);
    v14 -= v26;
    v13 >>= v26;
    v28 = &v9[-v27];
    v29 = *(_QWORD *)(a5 + 64);
    v15 -= v22;
    if ( (unsigned __int64)&v9[-v27] >= v29 )
    {
      *v9 = *v28;
      v39 = v28[1];
      v40 = v28 + 2;
      v9[1] = v39;
      v9 += 2;
      v41 = v22 - 2;
      do
      {
        v42 = *v40++;
        *v9++ = v42;
        --v41;
      }
      while ( v41 );
    }
    else
    {
      do
        v28 += *(_QWORD *)(a5 + 72) - v29;
      while ( (unsigned __int64)v28 < v29 );
      v30 = *(_DWORD *)(a5 + 72) - (_DWORD)v28;
      if ( v22 <= v30 )
      {
        *v9 = *v28;
        v35 = v28[1];
        v36 = v28 + 2;
        v9[1] = v35;
        v9 += 2;
        v37 = v22 - 2;
        do
        {
          v38 = *v36++;
          *v9++ = v38;
          --v37;
        }
        while ( v37 );
      }
      else
      {
        v31 = v22 - v30;
        do
        {
          v32 = *v28++;
          *v9++ = v32;
          --v30;
        }
        while ( v30 );
        v33 = *(char **)(a5 + 64);
        do
        {
          v34 = *v33++;
          *v9++ = v34;
          --v31;
        }
        while ( v31 );
      }
    }
    v6 = a4;
    v7 = a3;
LABEL_37:
    if ( v15 >= 0x102 && v12 >= 0xA )
    {
      v16 = v51;
      continue;
    }
    break;
  }
  v48 = v14 >> 3;
  v49 = *((_DWORD *)a6 + 2) - v12;
  *(_DWORD *)(a5 + 48) = v13;
  if ( v14 >> 3 >= v49 )
    v48 = v49;
  v45 = &v11[-v48];
  *(_DWORD *)(a5 + 44) = v14 - 8 * v48;
  *((_DWORD *)a6 + 2) = v48 + v12;
  *((_DWORD *)a6 + 3) += (_DWORD)v45 - *(_DWORD *)a6;
  result = 0LL;
LABEL_51:
  *a6 = v45;
  *(_QWORD *)(a5 + 88) = v9;
  return result;
}
