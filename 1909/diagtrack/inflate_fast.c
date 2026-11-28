/*
 * XREFs of inflate_fast @ 0x1801EC2C8
 * Callers:
 *     inflate @ 0x1801E7EE8 (inflate.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall inflate_fast(__int64 a1, int a2)
{
  __int64 v2; // r14
  __int64 v4; // r12
  __int64 v5; // r9
  unsigned __int8 *v6; // rdi
  int v7; // ecx
  _BYTE *v8; // r9
  __int64 v9; // r8
  __int64 v10; // rbp
  unsigned __int8 *v11; // r12
  unsigned int v12; // ebx
  unsigned int v13; // r10d
  _BYTE *v14; // r13
  int v15; // edx
  int v16; // esi
  unsigned int v17; // ebx
  unsigned int i; // r11d
  char v19; // dl
  unsigned int v20; // r11d
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int j; // esi
  char v25; // dl
  unsigned int v26; // esi
  unsigned int v27; // edx
  char v28; // cl
  int v29; // eax
  unsigned int v30; // esi
  int v31; // eax
  unsigned int v32; // edx
  __int64 v33; // r8
  _BYTE *v34; // r8
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // edx
  __int64 v38; // r8
  __int64 v39; // rdx
  char v40; // al
  _BYTE *v41; // rdx
  char v42; // al
  const char *v43; // rax
  __int64 v44; // rax
  unsigned __int8 *v45; // rdi
  int v46; // r10d
  _BYTE *result; // rax
  int v48; // [rsp+0h] [rbp-78h]
  __int64 v49; // [rsp+8h] [rbp-70h]
  __int64 v50; // [rsp+10h] [rbp-68h]
  int v51; // [rsp+18h] [rbp-60h]
  __int64 v52; // [rsp+20h] [rbp-58h]
  unsigned int v53; // [rsp+80h] [rbp+8h]
  int v54; // [rsp+88h] [rbp+10h]
  int v55; // [rsp+90h] [rbp+18h]
  unsigned int v56; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 40);
  v4 = (unsigned int)(*(_DWORD *)(a1 + 8) - 5);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = (unsigned __int8 *)(*(_QWORD *)a1 - 1LL);
  v7 = *(_DWORD *)(a1 + 24);
  v8 = (_BYTE *)(v5 - 1);
  v9 = *(_QWORD *)(v2 + 88);
  v10 = *(_QWORD *)(v2 + 96);
  v11 = &v6[v4];
  v12 = *(_DWORD *)(v2 + 64);
  v13 = *(_DWORD *)(v2 + 68);
  v14 = &v8[v7 - 257];
  v49 = v9;
  v51 = (_DWORD)v8 - (a2 - v7);
  v55 = *(_DWORD *)(v2 + 44);
  v15 = (1 << *(_DWORD *)(v2 + 104)) - 1;
  v56 = *(_DWORD *)(v2 + 48);
  v53 = *(_DWORD *)(v2 + 52);
  v16 = (1 << *(_DWORD *)(v2 + 108)) - 1;
  v54 = v16;
  v52 = *(_QWORD *)(v2 + 56);
  v50 = v10;
  v48 = v15;
LABEL_2:
  if ( v13 < 0xF )
  {
    v17 = (v6[1] << v13) + v12;
    v6 += 2;
    v12 = (*v6 << (v13 + 8)) + v17;
    v13 += 16;
  }
  for ( i = *(_DWORD *)(v9 + 4LL * (v12 & v15)); ; i = *(_DWORD *)(v9 + 4LL * (HIWORD(i) + (v12 & ((1 << i) - 1)))) )
  {
    v19 = i;
    v12 >>= SBYTE1(i);
    v13 -= BYTE1(i);
    if ( !(_BYTE)i )
    {
      *++v8 = BYTE2(i);
LABEL_57:
      if ( v6 >= v11 || v8 >= v14 )
        goto LABEL_66;
      v15 = v48;
      goto LABEL_2;
    }
    if ( (i & 0x10) != 0 )
      break;
    if ( (i & 0x40) != 0 )
    {
      if ( (i & 0x20) == 0 )
      {
        v43 = "invalid literal/length code";
        goto LABEL_65;
      }
      *(_DWORD *)v2 = 11;
      goto LABEL_66;
    }
  }
  v20 = HIWORD(i);
  v21 = v19 & 0xF;
  if ( v21 )
  {
    if ( v13 < v21 )
    {
      v12 += *++v6 << v13;
      v13 += 8;
    }
    v22 = v12 & ((1 << v21) - 1);
    v12 >>= v21;
    v20 += v22;
    v13 -= v21;
  }
  if ( v13 < 0xF )
  {
    v23 = (v6[1] << v13) + v12;
    v6 += 2;
    v12 = (*v6 << (v13 + 8)) + v23;
    v13 += 16;
  }
  for ( j = *(_DWORD *)(v10 + 4LL * (v12 & v16)); ; j = *(_DWORD *)(v10 + 4LL * (HIWORD(j) + (v12 & ((1 << j) - 1)))) )
  {
    v25 = j;
    v12 >>= SBYTE1(j);
    v13 -= BYTE1(j);
    if ( (j & 0x10) != 0 )
      break;
    if ( (j & 0x40) != 0 )
    {
      v43 = "invalid distance code";
      goto LABEL_65;
    }
  }
  v26 = HIWORD(j);
  v27 = v25 & 0xF;
  if ( v13 < v27 )
  {
    ++v6;
    v28 = v13;
    v13 += 8;
    v12 += *v6 << v28;
    if ( v13 < v27 )
    {
      v12 += *++v6 << v13;
      v13 += 8;
    }
  }
  v13 -= v27;
  v29 = v12 & ((1 << v27) - 1);
  v12 >>= v27;
  v30 = v29 + v26;
  v31 = (_DWORD)v8 - v51;
  if ( v30 <= (int)v8 - v51 )
  {
    v41 = &v8[-v30];
    do
    {
      v42 = v41[1];
      v41 += 3;
      v8[1] = v42;
      v20 -= 3;
      v8[2] = *(v41 - 1);
      v8 += 3;
      *v8 = *v41;
    }
    while ( v20 > 2 );
    if ( v20 )
    {
      ++v8;
      v16 = v54;
      *v8 = v41[1];
      if ( v20 > 1 )
        *++v8 = v41[2];
      goto LABEL_57;
    }
    goto LABEL_56;
  }
  v32 = v30 - v31;
  if ( v30 - v31 <= v56 || !*(_DWORD *)(v2 + 7128) )
  {
    v33 = v52 - 1;
    if ( v53 )
    {
      v35 = v53 - v32;
      if ( v53 >= v32 )
      {
        v34 = (_BYTE *)(v35 + v33);
        if ( v32 >= v20 )
          goto LABEL_43;
        v20 -= v32;
        do
        {
          *++v8 = *++v34;
          --v32;
        }
        while ( v32 );
      }
      else
      {
        v34 = (_BYTE *)((unsigned int)(v35 + v55) + v33);
        v36 = v53;
        v37 = v32 - v53;
        if ( v37 >= v20 )
          goto LABEL_43;
        v20 -= v37;
        v38 = v34 - v8;
        do
        {
          ++v8;
          *v8 = v8[v38];
          --v37;
        }
        while ( v37 );
        v34 = (_BYTE *)(v52 - 1);
        if ( v53 >= v20 )
          goto LABEL_43;
        v20 -= v53;
        do
        {
          *++v8 = *++v34;
          --v36;
        }
        while ( v36 );
      }
LABEL_42:
      v34 = &v8[-v30];
      goto LABEL_43;
    }
    v34 = (_BYTE *)(v55 - v32 + v33);
    if ( v32 < v20 )
    {
      v20 -= v32;
      do
      {
        *++v8 = *++v34;
        --v32;
      }
      while ( v32 );
      goto LABEL_42;
    }
LABEL_43:
    if ( v20 > 2 )
    {
      v39 = (v20 - 3) / 3 + 1;
      do
      {
        v20 -= 3;
        v8[1] = v34[1];
        v40 = v34[2];
        v34 += 3;
        v8[2] = v40;
        v8 += 3;
        *v8 = *v34;
        --v39;
      }
      while ( v39 );
    }
    v10 = v50;
    if ( v20 )
    {
      ++v8;
      v16 = v54;
      *v8 = v34[1];
      if ( v20 > 1 )
        *++v8 = v34[2];
      v9 = v49;
      goto LABEL_57;
    }
    v9 = v49;
LABEL_56:
    v16 = v54;
    goto LABEL_57;
  }
  v43 = "invalid distance too far back";
LABEL_65:
  *(_QWORD *)(a1 + 32) = v43;
  *(_DWORD *)v2 = 29;
LABEL_66:
  v44 = v13 >> 3;
  v45 = &v6[-v44];
  v46 = v13 - 8 * v44;
  *(_DWORD *)(a1 + 8) = (_DWORD)v11 - (_DWORD)v45 + 5;
  *(_QWORD *)a1 = v45 + 1;
  *(_DWORD *)(a1 + 24) = (_DWORD)v14 - (_DWORD)v8 + 257;
  result = v8 + 1;
  *(_QWORD *)(a1 + 16) = v8 + 1;
  *(_DWORD *)(v2 + 64) = ((1 << v46) - 1) & v12;
  *(_DWORD *)(v2 + 68) = v46;
  return result;
}
