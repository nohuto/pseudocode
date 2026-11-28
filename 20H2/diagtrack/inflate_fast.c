/*
 * XREFs of inflate_fast @ 0x1800C77C0
 * Callers:
 *     inflate @ 0x1800C5F40 (inflate.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall inflate_fast(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // r14
  __int64 v4; // r8
  unsigned __int64 v5; // rsi
  int v6; // ecx
  _BYTE *v7; // r8
  __int64 v8; // rdi
  unsigned int v9; // r11d
  unsigned int v10; // r10d
  unsigned __int64 v11; // r14
  __int64 v12; // r12
  _BYTE *v13; // r15
  int v14; // r13d
  int v15; // ebx
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int i; // eax
  unsigned int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rsi
  int v23; // r10d
  _DWORD *result; // rax
  unsigned int v25; // edx
  unsigned int j; // eax
  unsigned int v27; // ebx
  unsigned int v28; // edx
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rax
  _BYTE *v34; // rcx
  __int64 v35; // rbx
  char v36; // al
  unsigned int v37; // r11d
  int v38; // eax
  _BYTE *v39; // rdx
  char v40; // al
  int v41; // eax
  unsigned int v42; // edx
  unsigned int v43; // ebx
  __int64 v44; // rcx
  char v45; // al
  char v46; // al
  char v47; // al
  int v48; // eax
  char v49; // cl
  int v50; // eax
  int v51; // eax
  char v52; // al
  unsigned int v53; // [rsp+0h] [rbp-78h]
  __int64 v54; // [rsp+8h] [rbp-70h]
  _DWORD *v55; // [rsp+10h] [rbp-68h]
  int v56; // [rsp+18h] [rbp-60h]
  __int64 v57; // [rsp+20h] [rbp-58h]
  int v59; // [rsp+88h] [rbp+10h]
  unsigned int v60; // [rsp+90h] [rbp+18h]
  int v61; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (unsigned int)(*(_DWORD *)(a1 + 8) - 5);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)a1 - 1LL;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = (_BYTE *)(v4 - 1);
  v8 = *(_QWORD *)(v2 + 96);
  v9 = *(_DWORD *)(v2 + 64);
  v10 = *(_DWORD *)(v2 + 68);
  v11 = v5 + v3;
  v12 = *(_QWORD *)(v2 + 88);
  v13 = &v7[v6 - 257];
  v14 = (1 << *(_DWORD *)(v2 + 104)) - 1;
  v61 = *(_DWORD *)(v2 + 44);
  v53 = *(_DWORD *)(v2 + 48);
  v60 = *(_DWORD *)(v2 + 52);
  v15 = (1 << *(_DWORD *)(v2 + 108)) - 1;
  v57 = *(_QWORD *)(v2 + 56);
  v55 = (_DWORD *)v2;
  v56 = (_DWORD)v7 - (a2 - v6);
  v54 = v8;
  v59 = v15;
LABEL_2:
  if ( v10 < 0xF )
  {
    v16 = (*(unsigned __int8 *)(v5 + 1) << v10) + v9;
    v17 = *(unsigned __int8 *)(v5 + 2);
    v5 += 2LL;
    v9 = (v17 << (v10 + 8)) + v16;
    v10 += 16;
  }
  for ( i = *(_DWORD *)(v12 + 4LL * (v9 & v14)); ; i = *(_DWORD *)(v12 + 4LL * (HIWORD(i) + (v9 & ((1 << i) - 1)))) )
  {
    v19 = HIWORD(i);
    v9 >>= SBYTE1(i);
    v10 -= BYTE1(i);
    if ( !(_BYTE)i )
    {
      *++v7 = BYTE2(i);
LABEL_7:
      if ( v5 >= v11 || v7 >= v13 )
      {
        v20 = a1;
        goto LABEL_10;
      }
      goto LABEL_2;
    }
    if ( (i & 0x10) != 0 )
    {
      v25 = i & 0xF;
      if ( (i & 0xF) != 0 )
      {
        if ( v10 < v25 )
        {
          v51 = *(unsigned __int8 *)++v5;
          v9 += v51 << v10;
          v10 += 8;
        }
        v41 = v9 & ((1 << v25) - 1);
        v9 >>= v25;
        v19 += v41;
        v10 -= v25;
      }
      if ( v10 < 0xF )
      {
        v37 = (*(unsigned __int8 *)(v5 + 1) << v10) + v9;
        v38 = *(unsigned __int8 *)(v5 + 2);
        v5 += 2LL;
        v9 = (v38 << (v10 + 8)) + v37;
        v10 += 16;
      }
      for ( j = *(_DWORD *)(v8 + 4LL * (v9 & v15)); ; j = *(_DWORD *)(v8 + 4LL * (HIWORD(j) + (v9 & ((1 << j) - 1)))) )
      {
        v27 = HIWORD(j);
        v9 >>= SBYTE1(j);
        v10 -= BYTE1(j);
        if ( (j & 0x10) != 0 )
          break;
        if ( (j & 0x40) != 0 )
        {
          v20 = a1;
          *(_QWORD *)(a1 + 32) = "invalid distance code";
          *v55 = 29;
          goto LABEL_10;
        }
      }
      v28 = j & 0xF;
      if ( v10 < v28 )
      {
        v48 = *(unsigned __int8 *)++v5;
        v49 = v10;
        v10 += 8;
        v9 += v48 << v49;
        if ( v10 < v28 )
        {
          v50 = *(unsigned __int8 *)++v5;
          v9 += v50 << v10;
          v10 += 8;
        }
      }
      v29 = (_DWORD)v7 - v56;
      v10 -= v28;
      v30 = v27 + (v9 & ((1 << v28) - 1));
      v9 >>= v28;
      if ( v30 <= (int)v7 - v56 )
      {
        v39 = &v7[-v30];
        do
        {
          v40 = v39[1];
          v39 += 3;
          v7[1] = v40;
          v19 -= 3;
          v7[2] = *(v39 - 1);
          v7 += 3;
          *v7 = *v39;
        }
        while ( v19 > 2 );
        if ( !v19 )
          goto LABEL_27;
        ++v7;
        v8 = v54;
        v15 = v59;
        *v7 = v39[1];
        if ( v19 > 1 )
          *++v7 = v39[2];
        goto LABEL_7;
      }
      v31 = v30 - v29;
      if ( v30 - v29 > v53 && v55[1782] )
      {
        v20 = a1;
        *(_QWORD *)(a1 + 32) = "invalid distance too far back";
        *v55 = 29;
        goto LABEL_10;
      }
      v32 = v57 - 1;
      if ( v60 )
      {
        v33 = v60 - v31;
        if ( v60 < v31 )
        {
          v34 = (_BYTE *)((unsigned int)(v33 + v61) + v32);
          v42 = v60;
          v43 = v31 - v60;
          if ( v43 >= v19 )
            goto LABEL_23;
          v19 -= v43;
          v44 = v34 - v7;
          do
          {
            v45 = (v7++)[v44 + 1];
            *v7 = v45;
            --v43;
          }
          while ( v43 );
          v34 = (_BYTE *)(v57 - 1);
          if ( v60 >= v19 )
            goto LABEL_23;
          v19 -= v60;
          do
          {
            v46 = *++v34;
            *++v7 = v46;
            --v42;
          }
          while ( v42 );
        }
        else
        {
          v34 = (_BYTE *)(v33 + v32);
          if ( v31 >= v19 )
          {
LABEL_23:
            if ( v19 > 2 )
            {
              v35 = (v19 - 3) / 3 + 1;
              do
              {
                v19 -= 3;
                v7[1] = v34[1];
                v36 = v34[2];
                v34 += 3;
                v7[2] = v36;
                v7 += 3;
                *v7 = *v34;
                --v35;
              }
              while ( v35 );
            }
            if ( !v19 )
            {
LABEL_27:
              v15 = v59;
              v8 = v54;
              goto LABEL_7;
            }
            ++v7;
            v8 = v54;
            v15 = v59;
            *v7 = v34[1];
            if ( v19 > 1 )
              *++v7 = v34[2];
            goto LABEL_7;
          }
          v19 -= v31;
          do
          {
            v52 = *++v34;
            *++v7 = v52;
            --v31;
          }
          while ( v31 );
        }
      }
      else
      {
        v34 = (_BYTE *)(v61 - v31 + v32);
        if ( v31 >= v19 )
          goto LABEL_23;
        v19 -= v31;
        do
        {
          v47 = *++v34;
          *++v7 = v47;
          --v31;
        }
        while ( v31 );
      }
      v34 = &v7[-v30];
      goto LABEL_23;
    }
    if ( (i & 0x40) != 0 )
      break;
  }
  v20 = a1;
  if ( (i & 0x20) != 0 )
  {
    *v55 = 11;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = "invalid literal/length code";
    *v55 = 29;
  }
LABEL_10:
  v21 = v10 >> 3;
  v22 = v5 - v21;
  v23 = v10 - 8 * v21;
  *(_DWORD *)(v20 + 8) = v11 - v22 + 5;
  *(_QWORD *)v20 = v22 + 1;
  *(_QWORD *)(v20 + 16) = v7 + 1;
  result = v55;
  *(_DWORD *)(v20 + 24) = (_DWORD)v13 - (_DWORD)v7 + 257;
  v55[16] = ((1 << v23) - 1) & v9;
  v55[17] = v23;
  return result;
}
