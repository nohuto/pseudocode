/*
 * XREFs of inflate_codes @ 0x18018CF14
 * Callers:
 *     inflate_blocks @ 0x18018BC6C (inflate_blocks.c)
 * Callees:
 *     inflate_flush @ 0x18018C6E8 (inflate_flush.c)
 *     inflate_fast @ 0x18018D568 (inflate_fast.c)
 */

__int64 __fastcall inflate_codes(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 *v3; // rsi
  unsigned int v5; // r12d
  _BYTE *v7; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // r14
  unsigned int v11; // r15d
  unsigned int v12; // ebp
  unsigned int v13; // r8d
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // r9
  _BYTE *v19; // r13
  unsigned __int64 i; // rax
  _BYTE *v21; // rcx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  __int64 v24; // r9
  int v25; // ecx
  __int64 v26; // r9
  unsigned __int8 *v27; // r9
  int v28; // ecx
  int v29; // eax
  const char *v30; // rax
  unsigned int v31; // r8d
  unsigned int v32; // eax
  unsigned __int64 v33; // r8
  int v34; // eax
  __int64 v35; // r9
  int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // r10d
  unsigned __int64 v39; // r9
  _BYTE *v40; // rcx
  unsigned __int64 v41; // rax
  int v43; // ecx
  _BYTE *v44; // rcx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rax
  unsigned int v47; // eax
  unsigned __int64 v48; // r9
  _BYTE *v49; // rcx
  unsigned __int64 v50; // rax
  int v51; // ecx
  int v52; // ecx
  unsigned int v53; // eax

  v3 = *(unsigned __int8 **)a2;
  v5 = *(_DWORD *)(a2 + 8);
  v7 = *(_BYTE **)(a1 + 88);
  v9 = *(_QWORD *)(a1 + 80);
  v10 = *(_QWORD *)(a1 + 8);
  v11 = *(_DWORD *)(a1 + 48);
  v12 = *(_DWORD *)(a1 + 44);
  if ( (unsigned __int64)v7 >= v9 )
    v13 = *(_DWORD *)(a1 + 72) - (_DWORD)v7;
  else
    v13 = v9 - (_DWORD)v7 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = *(_DWORD *)v10;
      if ( *(int *)v10 > 5 )
        break;
      if ( v14 == 5 )
        goto LABEL_16;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( !v17 )
              goto LABEL_29;
            if ( v17 != 1 )
              goto LABEL_100;
            v18 = *(unsigned int *)(v10 + 8);
            while ( v12 < (unsigned int)v18 )
            {
              if ( !v5 )
                goto LABEL_94;
              a3 = 0;
              v11 |= *v3 << v12;
              --v5;
              ++v3;
              v12 += 8;
            }
            *(_DWORD *)v10 = 5;
            *(_DWORD *)(v10 + 12) += v11 & inflate_mask[v18];
            v11 >>= v18;
            v12 -= v18;
LABEL_16:
            v19 = &v7[-*(unsigned int *)(v10 + 12)];
            for ( i = *(_QWORD *)(a1 + 64); (unsigned __int64)v19 < i; v19 += *(_QWORD *)(a1 + 72) - i )
              ;
            if ( *(_DWORD *)(v10 + 4) )
            {
              while ( 1 )
              {
                if ( !v13 )
                {
                  if ( (v21 = *(_BYTE **)(a1 + 72), v7 != v21)
                    || (v22 = *(_QWORD *)(a1 + 80), v23 = *(_QWORD *)(a1 + 64), v22 == v23)
                    || ((v7 = *(_BYTE **)(a1 + 64), v23 >= v22) ? (v13 = (_DWORD)v21 - v23) : (v13 = v22 - v23 - 1), !v13) )
                  {
                    *(_QWORD *)(a1 + 88) = v7;
                    v37 = inflate_flush(a1, a2, a3);
                    v7 = *(_BYTE **)(a1 + 88);
                    v38 = v37;
                    v39 = *(_QWORD *)(a1 + 80);
                    if ( (unsigned __int64)v7 >= v39 )
                      v13 = *(_DWORD *)(a1 + 72) - (_DWORD)v7;
                    else
                      v13 = v39 - (_DWORD)v7 - 1;
                    v40 = *(_BYTE **)(a1 + 72);
                    if ( v7 == v40 )
                    {
                      v41 = *(_QWORD *)(a1 + 64);
                      if ( v39 != v41 )
                      {
                        v7 = *(_BYTE **)(a1 + 64);
                        if ( v41 >= v39 )
                          v13 = (_DWORD)v40 - v41;
                        else
                          v13 = v39 - v41 - 1;
                      }
                    }
                    if ( !v13 )
                      break;
                  }
                }
                a3 = 0;
                *v7++ = *v19++;
                --v13;
                if ( v19 == *(_BYTE **)(a1 + 72) )
                  v19 = *(_BYTE **)(a1 + 64);
                if ( (*(_DWORD *)(v10 + 4))-- == 1 )
                  goto LABEL_75;
              }
LABEL_96:
              v31 = v38;
              goto LABEL_107;
            }
LABEL_75:
            *(_DWORD *)v10 = 0;
          }
          else
          {
            v24 = *(unsigned int *)(v10 + 8);
            while ( v12 < (unsigned int)v24 )
            {
              if ( !v5 )
                goto LABEL_94;
              a3 = 0;
              v11 |= *v3 << v12;
              --v5;
              ++v3;
              v12 += 8;
            }
            v25 = v11 & inflate_mask[v24];
            *(_DWORD *)(v10 + 16) = *(unsigned __int8 *)(v10 + 25);
            *(_DWORD *)(v10 + 4) += v25;
            v11 >>= v24;
            v12 -= v24;
            *(_QWORD *)(v10 + 8) = *(_QWORD *)(v10 + 40);
            *(_DWORD *)v10 = 3;
LABEL_29:
            v26 = *(unsigned int *)(v10 + 16);
            while ( v12 < (unsigned int)v26 )
            {
              if ( !v5 )
                goto LABEL_94;
              a3 = 0;
              v11 |= *v3 << v12;
              --v5;
              ++v3;
              v12 += 8;
            }
            v27 = (unsigned __int8 *)(*(_QWORD *)(v10 + 8) + 8LL * (v11 & inflate_mask[v26]));
            v28 = v27[1];
            v29 = *v27;
            v12 -= v28;
            v11 >>= v28;
            if ( (v29 & 0x10) == 0 )
            {
              if ( (v29 & 0x40) != 0 )
              {
                v30 = "invalid distance code";
                goto LABEL_37;
              }
              goto LABEL_58;
            }
            *(_DWORD *)(v10 + 8) = v29 & 0xF;
            *(_DWORD *)(v10 + 12) = *((_DWORD *)v27 + 1);
            *(_DWORD *)v10 = 4;
          }
        }
        else
        {
LABEL_49:
          v35 = *(unsigned int *)(v10 + 16);
          while ( v12 < (unsigned int)v35 )
          {
            if ( !v5 )
            {
LABEL_94:
              *(_DWORD *)(a1 + 48) = v11;
              v31 = a3;
              *(_DWORD *)(a1 + 44) = v12;
              *(_DWORD *)(a2 + 8) = 0;
              goto LABEL_108;
            }
            a3 = 0;
            v11 |= *v3 << v12;
            --v5;
            ++v3;
            v12 += 8;
          }
          v27 = (unsigned __int8 *)(*(_QWORD *)(v10 + 8) + 8LL * (v11 & inflate_mask[v35]));
          v36 = v27[1];
          v29 = *v27;
          v12 -= v36;
          v11 >>= v36;
          if ( !*v27 )
          {
            *(_DWORD *)(v10 + 8) = *((_DWORD *)v27 + 1);
            *(_DWORD *)v10 = 6;
            continue;
          }
          if ( (v29 & 0x10) != 0 )
          {
            *(_DWORD *)(v10 + 8) = v29 & 0xF;
            *(_DWORD *)(v10 + 4) = *((_DWORD *)v27 + 1);
            *(_DWORD *)v10 = 2;
            continue;
          }
          if ( (v29 & 0x40) != 0 )
          {
            if ( (v29 & 0x20) != 0 )
            {
              *(_DWORD *)v10 = 7;
              continue;
            }
            v30 = "invalid literal/length code";
LABEL_37:
            *(_DWORD *)v10 = 9;
            *(_QWORD *)(a2 + 32) = v30;
LABEL_38:
            v31 = -3;
            goto LABEL_107;
          }
LABEL_58:
          *(_DWORD *)(v10 + 16) = v29;
          *(_QWORD *)(v10 + 8) = &v27[8 * *((unsigned int *)v27 + 1)];
        }
      }
      else
      {
        if ( v13 < 0x102 || v5 < 0xA )
          goto LABEL_48;
        *(_DWORD *)(a1 + 48) = v11;
        *(_DWORD *)(a1 + 44) = v12;
        *(_DWORD *)(a2 + 12) += (_DWORD)v3 - *(_DWORD *)a2;
        *(_DWORD *)(a2 + 8) = v5;
        *(_QWORD *)a2 = v3;
        *(_QWORD *)(a1 + 88) = v7;
        v32 = inflate_fast(
                *(unsigned __int8 *)(v10 + 24),
                *(unsigned __int8 *)(v10 + 25),
                *(_QWORD *)(v10 + 32),
                *(_QWORD *)(v10 + 40),
                a1,
                a2);
        v7 = *(_BYTE **)(a1 + 88);
        a3 = v32;
        v33 = *(_QWORD *)(a1 + 80);
        v3 = *(unsigned __int8 **)a2;
        v5 = *(_DWORD *)(a2 + 8);
        v11 = *(_DWORD *)(a1 + 48);
        v12 = *(_DWORD *)(a1 + 44);
        v13 = (unsigned __int64)v7 >= v33 ? *(_DWORD *)(a1 + 72) - (int)v7 : v33 - (_DWORD)v7 - 1;
        if ( !v32 )
        {
LABEL_48:
          *(_DWORD *)(v10 + 16) = *(unsigned __int8 *)(v10 + 24);
          *(_QWORD *)(v10 + 8) = *(_QWORD *)(v10 + 32);
          *(_DWORD *)v10 = 1;
          goto LABEL_49;
        }
        v34 = 9;
        if ( a3 == 1 )
          v34 = 7;
        *(_DWORD *)v10 = v34;
      }
    }
    v43 = v14 - 6;
    if ( v43 )
      break;
    if ( !v13 )
    {
      if ( (v44 = *(_BYTE **)(a1 + 72), v7 != v44)
        || (v45 = *(_QWORD *)(a1 + 80), v46 = *(_QWORD *)(a1 + 64), v45 == v46)
        || ((v7 = *(_BYTE **)(a1 + 64), v46 >= v45) ? (v13 = (_DWORD)v44 - v46) : (v13 = v45 - v46 - 1), !v13) )
      {
        *(_QWORD *)(a1 + 88) = v7;
        v47 = inflate_flush(a1, a2, a3);
        v7 = *(_BYTE **)(a1 + 88);
        v38 = v47;
        v48 = *(_QWORD *)(a1 + 80);
        if ( (unsigned __int64)v7 >= v48 )
          v13 = *(_DWORD *)(a1 + 72) - (_DWORD)v7;
        else
          v13 = v48 - (_DWORD)v7 - 1;
        v49 = *(_BYTE **)(a1 + 72);
        if ( v7 == v49 )
        {
          v50 = *(_QWORD *)(a1 + 64);
          if ( v48 != v50 )
          {
            v7 = *(_BYTE **)(a1 + 64);
            if ( v50 >= v48 )
              v13 = (_DWORD)v49 - v50;
            else
              v13 = v48 - v50 - 1;
          }
        }
        if ( !v13 )
          goto LABEL_96;
      }
    }
    a3 = 0;
    *v7 = *(_BYTE *)(v10 + 8);
    --v13;
    ++v7;
    *(_DWORD *)v10 = 0;
  }
  v51 = v43 - 1;
  if ( !v51 )
  {
    if ( v12 > 7 )
    {
      v12 -= 8;
      ++v5;
      --v3;
    }
    *(_QWORD *)(a1 + 88) = v7;
    v53 = inflate_flush(a1, a2, a3);
    v7 = *(_BYTE **)(a1 + 88);
    if ( *(_BYTE **)(a1 + 80) != v7 )
    {
      *(_DWORD *)(a1 + 48) = v11;
      *(_DWORD *)(a1 + 44) = v12;
      v31 = v53;
      *(_DWORD *)(a2 + 12) += (_DWORD)v3 - *(_DWORD *)a2;
      *(_DWORD *)(a2 + 8) = v5;
      goto LABEL_109;
    }
    *(_DWORD *)v10 = 8;
    goto LABEL_106;
  }
  v52 = v51 - 1;
  if ( !v52 )
  {
LABEL_106:
    v31 = 1;
    goto LABEL_107;
  }
  if ( v52 == 1 )
    goto LABEL_38;
LABEL_100:
  v31 = -2;
LABEL_107:
  *(_DWORD *)(a1 + 48) = v11;
  *(_DWORD *)(a1 + 44) = v12;
  *(_DWORD *)(a2 + 8) = v5;
LABEL_108:
  *(_DWORD *)(a2 + 12) += (_DWORD)v3 - *(_DWORD *)a2;
LABEL_109:
  *(_QWORD *)a2 = v3;
  *(_QWORD *)(a1 + 88) = v7;
  return inflate_flush(a1, a2, v31);
}
