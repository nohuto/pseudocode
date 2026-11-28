/*
 * XREFs of EQoSMatchNetPolicy @ 0x1C013AA84
 * Callers:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C01423B8 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C014241C (EQoSpPolicyUDPPartialMatchByType.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     EQoSpPolicyIPMatch @ 0x1C013C880 (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyPortMatch @ 0x1C013CA3C (EQoSpPolicyPortMatch.c)
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r10d
  __int64 *v3; // rax
  __int64 *v4; // rsi
  int v5; // r8d
  __int64 v7; // r15
  char v8; // r13
  unsigned int v9; // r14d
  char *v10; // r9
  int v11; // r11d
  unsigned int v12; // r12d
  __int64 *v13; // rbx
  int v14; // ebp
  int v15; // eax
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  unsigned __int16 *v20; // rax
  unsigned int v21; // r8d
  unsigned int v22; // eax
  int v23; // eax
  __int64 v24; // r9
  int v25; // eax
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  __int16 v28; // dx
  char v29; // cl
  char v30; // al
  __int16 v32; // ax
  unsigned __int16 v33; // cx
  unsigned __int16 v34; // dx
  bool v35; // al
  char v36; // al
  __int16 v37; // r9
  char v38; // al
  int v39; // [rsp+60h] [rbp+8h]
  char *v40; // [rsp+70h] [rbp+18h]
  __int64 *v41; // [rsp+78h] [rbp+20h]

  v2 = 0;
  v3 = (__int64 *)(a1 + 40);
  v4 = *(__int64 **)(a1 + 40);
  v5 = 3;
  v39 = 3;
  v40 = 0LL;
  v7 = 0LL;
  v41 = (__int64 *)(a1 + 40);
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( v4 == (__int64 *)(a1 + 40) )
    return 0LL;
  v11 = 1;
  do
  {
    v12 = v2;
    if ( *((_DWORD *)v4 + 8) <= v2 )
      goto LABEL_67;
    do
    {
      v13 = &v4[18 * v12];
      v14 = *((_DWORD *)v13 + 14);
      if ( ((unsigned __int8)v14 & (unsigned __int8)v11) == 0 )
        goto LABEL_65;
      v15 = *((_DWORD *)a2 + 4);
      if ( v15 == 3 )
      {
        v16 = ((unsigned __int8)*((_DWORD *)v13 + 15) & (unsigned __int8)v11) == 0;
        goto LABEL_11;
      }
      if ( v15 == 2 )
      {
        v16 = (*((_DWORD *)v13 + 15) & 4) == 0;
        goto LABEL_11;
      }
      if ( v15 == v11 )
      {
        v16 = (*((_DWORD *)v13 + 15) & 2) == 0;
LABEL_11:
        if ( v16 )
          goto LABEL_65;
        goto LABEL_14;
      }
      if ( v15 )
        goto LABEL_65;
LABEL_14:
      v17 = v13[21];
      v18 = v17;
      v19 = *(_DWORD *)(v17 + 20);
      if ( v19 != v5 )
      {
        v39 = *(_DWORD *)(v17 + 20);
        if ( v19 == 2 )
        {
          v7 = v13[21];
          v8 = v11;
        }
        else
        {
          v20 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
          v10 = (char *)*((_QWORD *)v20 + 1);
          v9 = *v20;
          v40 = v10;
          if ( v19 )
          {
            v21 = v9 - 2;
            if ( v9 != 2 )
            {
              do
              {
                if ( *(_WORD *)&v10[2 * ((unsigned __int64)v21 >> 1)] == 92 )
                  break;
                v21 -= 2;
              }
              while ( v21 );
            }
            v22 = v21 + 2;
            if ( *(_WORD *)&v10[2 * ((unsigned __int64)v21 >> 1)] != 92 )
              v22 = v21;
            v9 -= v22;
            v10 += v22;
            v40 = v10;
          }
          v18 = v13[21];
        }
      }
      if ( v18 != v7 )
      {
        v7 = v13[21];
        v8 = v2;
        if ( *(unsigned __int16 *)(v17 + 24) != v9 )
          goto LABEL_65;
        v23 = memcmp(*(const void **)(v17 + 32), v10, v9);
        v2 = 0;
        v11 = 1;
        if ( v23 )
          goto LABEL_65;
        v8 = 1;
      }
      if ( v8 )
      {
        v24 = *a2;
        if ( (v24 & 0x40) == 0 || (v25 = *((_DWORD *)v13 + 23), v25 == 256) || *((_DWORD *)a2 + 7) == v25 )
        {
          if ( (v14 & 8) == 0 )
            goto LABEL_38;
          v26 = (_QWORD *)*((_QWORD *)a2 + 8);
          if ( v26 )
          {
            v27 = *(__int64 *)((char *)v13 + 76) - *v26;
            if ( !v27 )
              v27 = *(__int64 *)((char *)v13 + 84) - v26[1];
            if ( !v27 )
            {
LABEL_38:
              v28 = *((_WORD *)v13 + 48);
              if ( v28 )
              {
                if ( (v24 & 0xC) == 0 )
                  return v13 + 5;
                v29 = v2;
                v30 = v2;
                if ( (v24 & 4) != 0 )
                {
                  v29 = v2;
                  if ( v28 == a2[11] )
                    v29 = v11;
                }
                if ( (v24 & 8) != 0 )
                {
                  v30 = v2;
                  if ( v28 == a2[12] )
                    v30 = v11;
                }
                if ( v29 || v30 )
                  return v13 + 5;
                goto LABEL_65;
              }
              if ( (v24 & 4) != 0
                && !(unsigned __int8)EQoSpPolicyPortMatch(
                                       a2[11],
                                       *((unsigned __int16 *)v13 + 49),
                                       *((unsigned __int16 *)v13 + 50)) )
              {
                goto LABEL_65;
              }
              if ( (v24 & 0x80u) != 0LL )
              {
                v32 = *((_WORD *)v13 + 54);
                v33 = *((_WORD *)v13 + 68);
                v34 = a2[10];
                if ( v32 )
                {
                  if ( v34 != v32 )
                  {
                    v35 = v2;
                    goto LABEL_57;
                  }
                }
                else if ( v33 )
                {
                  v35 = v34 == v33;
LABEL_57:
                  if ( !v35 )
                    goto LABEL_65;
                }
              }
              if ( (v24 & 0x10) == 0
                || (LOBYTE(v24) = v11,
                    v36 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 4), (char *)v13 + 108, v24),
                    v2 = 0,
                    v36) )
              {
                v37 = *a2;
                if ( (*a2 & 8) == 0
                  || (unsigned __int8)EQoSpPolicyPortMatch(
                                        a2[12],
                                        *((unsigned __int16 *)v13 + 51),
                                        *((unsigned __int16 *)v13 + 52)) )
                {
                  if ( (v37 & 0x20) == 0 )
                    return v13 + 5;
                  v38 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 5), v13 + 17, 0LL);
                  v2 = 0;
                  if ( v38 )
                    return v13 + 5;
                }
              }
              v11 = 1;
            }
          }
        }
      }
LABEL_65:
      v5 = v39;
      v12 += v11;
      v10 = v40;
    }
    while ( v12 < *((_DWORD *)v4 + 8) );
    v3 = v41;
LABEL_67:
    v4 = (__int64 *)*v4;
  }
  while ( v4 != v3 );
  return 0LL;
}
