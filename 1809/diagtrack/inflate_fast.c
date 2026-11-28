/*
 * XREFs of inflate_fast @ 0x1801E37FC
 * Callers:
 *     inflate @ 0x1801DFEC4 (inflate.c)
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
  unsigned int v18; // eax
  char v19; // dl
  unsigned int v20; // r11d
  unsigned int v21; // eax
  unsigned int v22; // edx
  int v23; // eax
  unsigned int v24; // ebx
  unsigned int j; // eax
  unsigned int v26; // r8d
  unsigned int v27; // edx
  char v28; // cl
  int v29; // eax
  unsigned int v30; // esi
  unsigned int v31; // edx
  __int64 v32; // r8
  _BYTE *v33; // r8
  __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // edx
  __int64 v37; // r8
  __int64 v38; // rdx
  char v39; // al
  _BYTE *v40; // rdx
  char v41; // al
  const char *v42; // rax
  __int64 v43; // rax
  unsigned __int8 *v44; // rdi
  int v45; // r10d
  _BYTE *result; // rax
  int i; // [rsp+0h] [rbp-78h]
  __int64 v48; // [rsp+8h] [rbp-70h]
  __int64 v49; // [rsp+10h] [rbp-68h]
  int v50; // [rsp+18h] [rbp-60h]
  __int64 v51; // [rsp+20h] [rbp-58h]
  unsigned int v52; // [rsp+80h] [rbp+8h]
  int v53; // [rsp+88h] [rbp+10h]
  int v54; // [rsp+90h] [rbp+18h]
  unsigned int v55; // [rsp+98h] [rbp+20h]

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
  v48 = v9;
  v50 = (_DWORD)v8 - (a2 - v7);
  v54 = *(_DWORD *)(v2 + 44);
  v15 = (1 << *(_DWORD *)(v2 + 104)) - 1;
  v55 = *(_DWORD *)(v2 + 48);
  v52 = *(_DWORD *)(v2 + 52);
  v16 = (1 << *(_DWORD *)(v2 + 108)) - 1;
  v53 = v16;
  v51 = *(_QWORD *)(v2 + 56);
  v49 = v10;
  for ( i = v15; ; v15 = i )
  {
    if ( v13 < 0xF )
    {
      v17 = (v6[1] << v13) + v12;
      v6 += 2;
      v12 = (*v6 << (v13 + 8)) + v17;
      v13 += 16;
    }
    v18 = *(_DWORD *)(v9 + 4LL * (v12 & v15));
    v12 >>= SBYTE1(v18);
    v13 -= BYTE1(v18);
    v19 = v18;
    if ( !(_BYTE)v18 )
    {
LABEL_9:
      ++v8;
      v21 = HIWORD(v18);
      goto LABEL_54;
    }
    v20 = HIWORD(v18);
    while ( (v19 & 0x10) == 0 )
    {
      if ( (v19 & 0x40) != 0 )
      {
        if ( (v19 & 0x20) == 0 )
        {
          v42 = "invalid literal/length code";
          goto LABEL_65;
        }
        *(_DWORD *)v2 = 11;
        goto LABEL_66;
      }
      v18 = *(_DWORD *)(v9 + 4LL * (HIWORD(v18) + (v12 & ((1 << v19) - 1))));
      v12 >>= SBYTE1(v18);
      v13 -= BYTE1(v18);
      v20 = HIWORD(v18);
      v19 = v18;
      if ( !(_BYTE)v18 )
        goto LABEL_9;
    }
    v22 = v19 & 0xF;
    if ( v22 )
    {
      if ( v13 < v22 )
      {
        v12 += *++v6 << v13;
        v13 += 8;
      }
      v23 = v12 & ((1 << v22) - 1);
      v12 >>= v22;
      v20 += v23;
      v13 -= v22;
    }
    if ( v13 < 0xF )
    {
      v24 = (v6[1] << v13) + v12;
      v6 += 2;
      v12 = (*v6 << (v13 + 8)) + v24;
      v13 += 16;
    }
    for ( j = *(_DWORD *)(v10 + 4LL * (v12 & v16)); ; j = *(_DWORD *)(v10 + 4LL * (HIWORD(j) + (v12 & ((1 << j) - 1)))) )
    {
      v12 >>= SBYTE1(j);
      v13 -= BYTE1(j);
      v26 = HIWORD(j);
      if ( (j & 0x10) != 0 )
        break;
      if ( (j & 0x40) != 0 )
      {
        v42 = "invalid distance code";
        goto LABEL_65;
      }
    }
    v27 = j & 0xF;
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
    v29 = (_DWORD)v8 - v50;
    v13 -= v27;
    v30 = v26 + (v12 & ((1 << v27) - 1));
    v12 >>= v27;
    if ( v30 > (int)v8 - v50 )
      break;
    v40 = &v8[-v30];
    do
    {
      v41 = v40[1];
      v40 += 3;
      v8[1] = v41;
      v20 -= 3;
      v8[2] = *(v40 - 1);
      v8 += 3;
      *v8 = *v40;
    }
    while ( v20 > 2 );
    if ( !v20 )
      goto LABEL_55;
    ++v8;
    v9 = v48;
    v16 = v53;
    *v8 = v40[1];
    if ( v20 <= 1 )
      goto LABEL_57;
    LOBYTE(v21) = v40[2];
    ++v8;
LABEL_54:
    *v8 = v21;
LABEL_57:
    if ( v6 >= v11 || v8 >= v14 )
      goto LABEL_66;
  }
  v31 = v30 - v29;
  if ( v30 - v29 <= v55 || !*(_DWORD *)(v2 + 7128) )
  {
    v32 = v51 - 1;
    if ( !v52 )
    {
      v33 = (_BYTE *)(v54 - v31 + v32);
      if ( v31 < v20 )
      {
        v20 -= v31;
        do
        {
          *++v8 = *++v33;
          --v31;
        }
        while ( v31 );
        goto LABEL_42;
      }
LABEL_43:
      if ( v20 > 2 )
      {
        v38 = (v20 - 3) / 3 + 1;
        do
        {
          v20 -= 3;
          v8[1] = v33[1];
          v39 = v33[2];
          v33 += 3;
          v8[2] = v39;
          v8 += 3;
          *v8 = *v33;
          --v38;
        }
        while ( v38 );
      }
      v10 = v49;
      if ( v20 )
      {
        ++v8;
        v16 = v53;
        *v8 = v33[1];
        if ( v20 > 1 )
          *++v8 = v33[2];
      }
      else
      {
LABEL_55:
        v16 = v53;
      }
      v9 = v48;
      goto LABEL_57;
    }
    v34 = v52 - v31;
    if ( v52 >= v31 )
    {
      v33 = (_BYTE *)(v34 + v32);
      if ( v31 >= v20 )
        goto LABEL_43;
      v20 -= v31;
      do
      {
        *++v8 = *++v33;
        --v31;
      }
      while ( v31 );
    }
    else
    {
      v33 = (_BYTE *)((unsigned int)(v34 + v54) + v32);
      v35 = v52;
      v36 = v31 - v52;
      if ( v36 >= v20 )
        goto LABEL_43;
      v20 -= v36;
      v37 = v33 - v8;
      do
      {
        ++v8;
        *v8 = v8[v37];
        --v36;
      }
      while ( v36 );
      v33 = (_BYTE *)(v51 - 1);
      if ( v52 >= v20 )
        goto LABEL_43;
      v20 -= v52;
      do
      {
        *++v8 = *++v33;
        --v35;
      }
      while ( v35 );
    }
LABEL_42:
    v33 = &v8[-v30];
    goto LABEL_43;
  }
  v42 = "invalid distance too far back";
LABEL_65:
  *(_QWORD *)(a1 + 32) = v42;
  *(_DWORD *)v2 = 29;
LABEL_66:
  v43 = v13 >> 3;
  v44 = &v6[-v43];
  v45 = v13 - 8 * v43;
  *(_DWORD *)(a1 + 8) = (_DWORD)v11 - (_DWORD)v44 + 5;
  *(_QWORD *)a1 = v44 + 1;
  *(_DWORD *)(a1 + 24) = (_DWORD)v14 - (_DWORD)v8 + 257;
  result = v8 + 1;
  *(_QWORD *)(a1 + 16) = v8 + 1;
  *(_DWORD *)(v2 + 64) = ((1 << v45) - 1) & v12;
  *(_DWORD *)(v2 + 68) = v45;
  return result;
}
